#include "serveurtcp.h"
#include "ui_serveurtcp.h"

ServeurTcp::ServeurTcp(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ServeurTcp)
    ,serveur(new QTcpServer(this))
    ,client(nullptr)

{
    ui->setupUi(this);
    connect(serveur, &QTcpServer::newConnection, this, &ServeurTcp::onQTcpServer_NewConnection);

}

ServeurTcp::~ServeurTcp()
{
    delete ui;
}

void ServeurTcp::on_pushButtonLancer_clicked()
{
    quint16 port = ui->spinBoxPort->value();
    if(!serveur->listen(QHostAddress::Any, port))
    {
        qDebug() << "Echec au lancement du serveur " << serveur->errorString();
    }
    else
        qDebug() << "Le message ne peut pas être envoyé au serveur " << port;
}
void ServeurTcp::onQTcpServer_NewConnection()
{
    client = serveur->nextPendingConnection();

    connect(client,&QTcpSocket::readyRead,this,&ServeurTcp::onQTcpSocket_ReadyRead);
    connect(client,&QTcpSocket::disconnected,this,&ServeurTcp::onQTcpSocket_Disconnected);
    connect(client,&QTcpSocket::errorOccurred,this,&ServeurTcp::onQTcpSocket_ErrorOccurred);
}
void ServeurTcp::onQTcpSocket_Disconnected()
{
    qDebug() << "Client déconnecté";
    client->deleteLater();
    client = nullptr;
}


void ServeurTcp::on_pushButtonQuitter_clicked()
{

}

void ServeurTcp::onQTcpSocket_ReadyRead()
{
    if(client != nullptr){
        QByteArray data;
        while(client->bytesAvailable() > 0){
            data = client->readAll();
            ui->textEditEtat->append(QString(data));
            client->write("Message reçu sur le serveur : " + QString(data).toUtf8());
        }

    }
}

void ServeurTcp::onQTcpSocket_ErrorOccurred(QAbstractSocket::SocketError _socketError)
{
    if(client)
    {
        QString messageErreur;
        switch (_socketError) {
        case QAbstractSocket::RemoteHostClosedError:
            messageErreur = "Le client a fermé la connexion";
            break;
        default:
            messageErreur = "Erreur inattendue : " + client->errorString();
            break;
        }
        qDebug() << "Erreur client : " << messageErreur ;
        client->disconnect();
    }

}