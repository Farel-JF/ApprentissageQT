#include "clienttcp.h"
#include "ui_clienttcp.h"

ClientTcp::ClientTcp(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::ClientTcp)
    , socket(new QTcpSocket(this))
{
    ui->setupUi(this);
    connect(socket,&QTcpSocket::connected, this,&ClientTcp::onQTcpSocket_Connected);
    connect(socket,&QTcpSocket::disconnected, this,&ClientTcp::onQTcpSocket_Disconnected);
    connect(socket,&QTcpSocket::readyRead, this,&ClientTcp::onQTcpSocket_ReadyRead);
    connect(socket,&QTcpSocket::errorOccurred, this,&ClientTcp::onQTcpSocket_ErrorOccurred);

}

ClientTcp::~ClientTcp()
{
    delete ui;
}


void ClientTcp::on_pushButtonConnexion_clicked()
{
    if(ui->pushButtonConnexion->text() == "Connexion"){
        ui->pushButtonConnexion->setText("Deconnexion");
        QString adresse = ui->lineEditAdresse->text();
        quint16 port = ui->spinBoxPort->value();
        socket->connectToHost(adresse, port);
    }else{
        ui->pushButtonConnexion->setText("Connnexion");
        socket->close();
    }

}

void ClientTcp::on_pushButtonEnvoyer_clicked()
{
    QString _message = ui->lineEditMessage->text();
    if(socket->state() == QAbstractSocket::ConnectedState)
    {
        socket->write(_message.toLatin1());
        qDebug() << "Message envoyé : " << _message;
    }
    else
        qDebug() << "Le message ne peut pas être envoyé au serveur";
}



void ClientTcp::onQTcpSocket_Connected()
{
    qDebug() << "Connecté au serveur";
}
void ClientTcp::onQTcpSocket_Disconnected()
{
    qDebug() << "Déconnecté du serveur";
    ui->pushButtonConnexion->setText("Connexion");
}
void ClientTcp::onQTcpSocket_ReadyRead()
{
    QByteArray data = socket->readAll();
    qDebug() << "Données reçues du serveur :" << QString(data);
}
void ClientTcp::onQTcpSocket_ErrorOccurred(QAbstractSocket::SocketError _socketError)
{
    QString messageErreur;
    switch (_socketError) {
    case QAbstractSocket::HostNotFoundError:
        messageErreur = "Hôte non trouvé. Vérifier l'adresse du serveur et le port";
        break;
    case QAbstractSocket::ConnectionRefusedError:
        messageErreur = "Connexion refusée par le serveur";
        break;
    case QAbstractSocket::RemoteHostClosedError:
        messageErreur = "L'hôte distant a fermé la connexion.";
        break;
    case QAbstractSocket::SocketTimeoutError:
        messageErreur = "La connexion a expiré";
        break;
    default:
        messageErreur = "Erreur inattendue : " + socket->errorString();
        break;
    }
    qDebug() << messageErreur;
    ui->textEditInformation->append(messageErreur);
}

