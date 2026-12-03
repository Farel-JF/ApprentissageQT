#include "auditclientwidget.h"
#include "ui_auditclientwidget.h"

AuditClientWidget::AuditClientWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::AuditClientWidget)
    ,socketClient(new QTcpSocket(this))
{
    ui->setupUi(this);
    connect(socketClient, &QTcpSocket::connected, this, &AuditClientWidget::onQTcpSocketConnected);
    connect(socketClient, &QTcpSocket::disconnected, this, &AuditClientWidget::onQTcpSocketDisconnected);
    connect(socketClient, &QTcpSocket::readyRead, this, &AuditClientWidget::onQTcpSocketReadyRead);
    connect(socketClient, &QTcpSocket::errorOccurred, this, &AuditClientWidget::onQTcpSocketErrorOccured);
    connect(socketClient, &QTcpSocket::hostFound, this, &AuditClientWidget::onQTcpSocketHostFound);
    connect(socketClient, &QTcpSocket::stateChanged, this, &AuditClientWidget::onQTcpSocketStateChanged);
    connect(socketClient, &QTcpSocket::aboutToClose, this, &AuditClientWidget::onQTcpSocketAboutToClose);
    connect(socketClient, &QTcpSocket::bytesWritten, this, &AuditClientWidget::onQTcpSocketBytesWritten);
    connect(socketClient, &QTcpSocket::channelBytesWritten, this, &AuditClientWidget::onQTcpSocketChannelBytesWritten);
    connect(socketClient, &QTcpSocket::channelReadyRead, this, &AuditClientWidget::onQTcpSocketChannelReadyRead);
    connect(socketClient, &QTcpSocket::readChannelFinished, this, &AuditClientWidget::onQTcpSocketReadChannelFinished);
    connect(socketClient, &QTcpSocket::destroyed, this, &AuditClientWidget::onQTcpSocketDestroyed);

}

AuditClientWidget::~AuditClientWidget()
{
    delete ui;
}
void AuditClientWidget::on_pushButtonOrdinateur_clicked()
{
    typeDeDemande = 'c';
    socketClient->write(&typeDeDemande,1);
}
void AuditClientWidget::on_pushButtonUtilisateur_clicked()
{
    typeDeDemande = 'u';
    socketClient->write(&typeDeDemande,1);
}


void AuditClientWidget::on_pushButtonArchitecture_clicked()
{
    typeDeDemande = 'a';
    socketClient->write(&typeDeDemande,1);
}


void AuditClientWidget::on_pushButtonOs_clicked()
{
    typeDeDemande = 'o';
    socketClient->write(&typeDeDemande,1);
}


void AuditClientWidget::on_pushButtonConnexion_clicked()
{
    if(ui->pushButtonConnexion->text() == "Connexion"){
        QString adresse = ui->lineEditAdresseIP->text();
        quint16 port = ui->lineEditPort->text().toShort();
        socketClient->connectToHost(adresse, port);
    }else{
        socketClient->close();
    }
}

void AuditClientWidget::onQTcpSocketConnected()
{
    ui->textEditEtat->append("Connecté au serveur");
    ui->pushButtonConnexion->setText("Deconnexion");

    // Verrouillage des champs IP et Port
    ui->lineEditAdresseIP->setEnabled(false);
    ui->lineEditPort->setEnabled(false);
}

void AuditClientWidget::onQTcpSocketDisconnected()
{
    ui->textEditEtat->append("Déconnecté du serveur");
    ui->pushButtonConnexion->setText("Connexion");

    // Déverrouillage des champs IP et Port
    ui->lineEditAdresseIP->setEnabled(true);
    ui->lineEditPort->setEnabled(true);
}

void AuditClientWidget::onQTcpSocketReadyRead()
{
    QByteArray data = socketClient->readAll();
    QString reponse(data);
    qDebug() << "Données reçues du serveur :" << reponse;

    switch (typeDeDemande) {
    case 'u':
        ui->lineEditUtilisateur->setText(reponse);
        break;
    case 'c':
        ui->lineEditOrdinateur->setText(reponse);
        break;
    case 'o':
        ui->lineEditOs->setText(reponse);
        break;
    case 'a':
        ui->lineEditArchitecture->setText(reponse);
        break;
    }
}

void AuditClientWidget::onQTcpSocketErrorOccured(QAbstractSocket::SocketError _socketError)
{
    Q_UNUSED(_socketError); // le paramètre n'est pas utilisé dans cette méthode
    ui->textEditEtat->append("Error : " + socketClient->errorString());
}

void AuditClientWidget::onQTcpSocketHostFound()
{
    ui->textEditEtat->append("HostFound");
}

void AuditClientWidget::onQTcpSocketStateChanged(QAbstractSocket::SocketState _socketState)
{
}

void AuditClientWidget::onQTcpSocketAboutToClose()
{
}

void AuditClientWidget::onQTcpSocketBytesWritten(qint64 _bytes)
{
}

void AuditClientWidget::onQTcpSocketChannelBytesWritten(int _channel, qint64 _bytes)
{
}

void AuditClientWidget::onQTcpSocketChannelReadyRead(int _channel)
{

}

void AuditClientWidget::onQTcpSocketReadChannelFinished()
{

}

void AuditClientWidget::onQTcpSocketDestroyed(QObject *_obj)
{

}







