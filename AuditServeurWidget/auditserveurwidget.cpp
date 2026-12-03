#include "auditserveurwidget.h"
#include "ui_auditserveurwidget.h"

AuditServeurWidget::AuditServeurWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AuditServeurWidget)
    ,socketEcouteServeur(new QTcpServer(this))
    ,process(new QProcess(this))
    ,socketDialogueClient(nullptr)
//,lesClients(new QList(this))
{
    ui->setupUi(this);

    connect(socketEcouteServeur, &QTcpServer::newConnection, this, &AuditServeurWidget::onQTcpServerNewConnection);

    connect(socketEcouteServeur, &QTcpServer::acceptError, this, &AuditServeurWidget::onQTcpServerAccepteError);

}

AuditServeurWidget::~AuditServeurWidget()
{
    delete ui;
    delete socketEcouteServeur;
    delete process;
    //delete[] lesClients;
    //delete[] lesProcess;
}
void AuditServeurWidget::on_pushButtonLancerServeur_clicked()
{
    socketEcouteServeur->listen(QHostAddress::Any, ui->spinBoxPort->value());

}

void AuditServeurWidget::onQTcpServerNewConnection()
{
    ui->textEditInformations->append("connexion avec success");
    socketDialogueClient = socketEcouteServeur->nextPendingConnection();
    ui->textEditInformations->append(socketDialogueClient->peerAddress().toString());

    connect(socketDialogueClient, &QTcpSocket::connected, this, &AuditServeurWidget::onQTcpSocketConnected);
    connect(socketDialogueClient, &QTcpSocket::disconnected, this, &AuditServeurWidget::onQTcpSocketDisconnected);
    connect(socketDialogueClient, &QTcpSocket::readyRead, this, &AuditServeurWidget::onQTcpSocketReadyRead);
    connect(socketDialogueClient, &QTcpSocket::errorOccurred, this, &AuditServeurWidget::onQTcpSocketErrorOccured);
    connect(socketDialogueClient, &QTcpSocket::stateChanged, this, &AuditServeurWidget::onQTcpSocketStateChanged);
    connect(socketDialogueClient, &QTcpSocket::hostFound, this, &AuditServeurWidget::onQTcpSocketHostFound);
    connect(socketDialogueClient, &QTcpSocket::bytesWritten, this, &AuditServeurWidget::onQTcpSocketBytesWritten);
    connect(socketDialogueClient, &QTcpSocket::channelBytesWritten, this, &AuditServeurWidget::onQTcpSocketBytesWritten);
    connect(socketDialogueClient, &QTcpSocket::aboutToClose, this, &AuditServeurWidget::onQTcpSocketAboutToClose);

    connect(process, &QProcess::readyReadStandardOutput, this, &AuditServeurWidget::onQProcessReadyReadStandardOutput);
    lesClients.append(socketDialogueClient);
    lesProcess.append(process);
}

void AuditServeurWidget::onQTcpSocketConnected()
{
    qDebug() << "Serveur connect";
    ui->spinBoxPort->setEnabled(false);
}

void AuditServeurWidget::onQTcpServerAccepteError()
{
    ui->textEditInformations->append("Erreur serveur : " + socketEcouteServeur->errorString());
    ui->spinBoxPort->setEnabled(true);
}

void AuditServeurWidget::onQTcpSocketDisconnected()
{
   /* ui->textEditInformations->append("Déconnexion du client");
    disconnect(process, &QProcess::readyReadStandardOutput, this, &AuditServeurWidget::onQProcessReadyReadStandardOutput);
    socketDialogueClient->deleteLater();
    socketDialogueClient = nullptr;*/

   QTcpSocket *client = qobject_cast<QTcpSocket*>(sender());

   if(client != nullptr){
       int index = lesClients.indexOf(client);
       if (index != -1)
       {
           //Récupérer, retirer de la liste et détruire le processus associé
           QProcess *process = lesProcess.at(index);
           lesProcess.removeAt(index);
           process->deleteLater();
            //Retirer le client de la liste et le détruire
           lesClients.removeAt(index);
           client->deleteLater();
       }
   }
}

void AuditServeurWidget::onQTcpSocketReadyRead()
{
    QTcpSocket *client = qobject_cast<QTcpSocket*>(sender());
    if (client != nullptr)
    {
        int indexProcess = lesClients.indexOf(client);
        if (indexProcess != -1)
        {
            QByteArray data = socketDialogueClient->readAll();
            QString reponse;
            if (!data.isEmpty()) {
                char commande = data.at(0);

                switch (commande) {
                case 'u':
                    reponse = qgetenv("USER");
                    socketDialogueClient->write(reponse.toLatin1());
                    break;
                case 'c':
                    reponse = QHostInfo::localHostName();
                    socketDialogueClient->write(reponse.toLatin1());
                    break;
                case 'o':
                    process->start("uname");
                    break;
                case 'a':
                    process->start("uname", QStringList("-p"));
                    break;
                default:
                    socketDialogueClient->write("Commande inconnue");
                    break;
                }
            }
        }}
}

void AuditServeurWidget::onQTcpSocketErrorOccured(QAbstractSocket::SocketError _socketError)
{

}

void AuditServeurWidget::onQTcpSocketStateChanged(QAbstractSocket::SocketState _socketState)
{

}

void AuditServeurWidget::onQTcpSocketHostFound()
{

}

void AuditServeurWidget::onQTcpSocketBytesWritten(qint64 _bytes)
{

}

void AuditServeurWidget::onQTcpSocketAboutToClose()
{

}

void AuditServeurWidget::onQProcessReadyReadStandardOutput()
{
    QProcess *process = qobject_cast<QProcess*>(sender());
    if (process != nullptr)
    {
        int indexClient = lesProcess.indexOf(process);
        if (indexClient != -1)
        {
            QString reponse = process->readAllStandardOutput();
            if (!reponse.isEmpty())
            {
                lesClients.at(indexClient)->write(reponse.toLatin1());
            }
        }
    }
}




