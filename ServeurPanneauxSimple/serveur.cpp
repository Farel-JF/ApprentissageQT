#include "serveur.h"
#include "ui_serveur.h"

Serveur::Serveur(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Serveur)
    ,indexMessage(0)
    ,alerte(false)
    ,alternanceAlerte(false)
{
    ui->setupUi(this);
    socketServeur = new QUdpSocket;


    //timerInformation = new QTimer;
    //timerHeure = new QTimer;
}

Serveur::~Serveur()
{
    delete ui;
    delete[] socketServeur;
}

void Serveur::onTimerInformation_timeout()
{
    QByteArray buffer;
    QDataStream out(&buffer, QIODevice::WriteOnly);
    out.setVersion(QDataStream::Qt_6_12);
    out << 'M' << ui->lineEditMeteo->text();


    QString msgAlerte = ui->lineEditMeteo->text();
    QString msgInfo;
    int nbMsg = ui->listWidgetMessage->count();

    if(alerte && alternanceAlerte){
        out << msgAlerte;
        EnvoyerDatagram(&buffer);
        alternanceAlerte = false;
    }else{
        if(nbMsg > 0){
            msgInfo = ui->lineEditMeteo->text();
            out << 'I' << msgInfo;
            EnvoyerDatagram(&buffer);
            indexMessage = (indexMessage + 1) % nbMsg;
        }
        if(alerte){
            alternanceAlerte = true;
        }

    }
}

void Serveur::onTimerHeure_timeout()
{
    QByteArray buffer;
    QDataStream out(&buffer, QIODevice::WriteOnly);
    out.setVersion(QDataStream::Qt_6_12);

    QTime heure = QTime::currentTime(); // donne l’heure courante
    QString chianeHeure = heure.toString("HH:mm"); // retourne une Qstring contenant l’heure au format HH:mm

    out << 'H' << chianeHeure;
    EnvoyerDatagram(&buffer);
}

void Serveur::LancerTimerHeure()
{
    onTimerInformation_timeout();
    timerHeure.start(60000);
}

void Serveur::EnvoyerDatagram(QByteArray *data)
{
    datagram.setData(*data); // Configure les données à envoyer
    if (socketServeur->writeDatagram(datagram) == -1) {
        qDebug() << "Erreur lors de l'envoi du datagram :" << socketServeur->errorString();
    } else {
        qDebug() << "Datagram envoyé avec succès : " << data;
    }
}
void Serveur::on_pushButtonModifierMeteo_clicked()
{
    QByteArray buffer;
    QDataStream out(&buffer, QIODevice::WriteOnly);
    out.setVersion(QDataStream::Qt_6_12);
    out << 'M' << ui->lineEditMeteo->text();
    EnvoyerDatagram(&buffer);
}

void Serveur::on_pushButtonAjouterMessage_clicked()
{
    QString texte = ui->textEditInformation->toPlainText().trimmed();
    if (!texte.isEmpty()) {
        ui->listWidgetMessage->addItem(texte);
        ui->textEditInformation->clear();
    }
}
void Serveur::on_pushButtonCreerAlerte_clicked()
{
    QString msgAlerte;
    if (!alerte) {
        msgAlerte = ui->textEditAlerte->toPlainText().trimmed();

        if(msgAlerte.isEmpty()){
        QMessageBox::warning(this, "Alerte", "Vous devez sélectionner l'alerte à supprimer");
        }else{
            alerte = true;
            alternanceAlerte = true;
            ui->textEditAlerte->setEnabled(true);
            ui->pushButtonCreerAlerte->setText("Supprimer l'alerte");
        }
    } else {
        ui->textEditAlerte->clear();
        ui->textEditAlerte->setEnabled(true);
        ui->pushButtonCreerAlerte->setText("Créer une alerte");

        QMessageBox::information(this, "Alerte", "! Alerte supprimée !");
    }
}

void Serveur::on_pushButtonDiffuser_clicked()
{
    QByteArray datagram = ui->textEditInformation->toPlainText().toUtf8();
    socketServeur->writeDatagram(datagram, QHostAddress::Broadcast, 45454);
    qDebug() << "Message envoyé : " << datagram;

    if(ui->pushButtonDiffuser->text() == "Lancer la diffusion") {
        ui->pushButtonDiffuser->setText("Arrêter la diffusion");
    } else {
        ui->pushButtonDiffuser->setText("Lancer la diffusion");

    }
    if(timerInformation.isActive()){
        connect(&timerInformation, &QTimer::timeout, this, &Serveur::onTimerInformation_timeout);
        connect(&timerHeure, &QTimer::timeout, this, &Serveur::onTimerHeure_timeout);

        timerInformation.start(10000);
        timerHeure.start(60000);
    }
    else{
        disconnect(&timerInformation, &QTimer::timeout, this, &Serveur::onTimerInformation_timeout);
        disconnect(&timerHeure, &QTimer::timeout, this, &Serveur::onTimerHeure_timeout);
        LancerTimerHeure();
        timerInformation.stop();
        timerHeure.stop();
    }
}

void Serveur::on_pushButtonSupprimerMessage_clicked()
{

        QListWidgetItem *itemSelectionne = ui->listWidgetMessage->currentItem();

        if (ui->listWidgetMessage->count() == 0 || itemSelectionne == nullptr) {
            QMessageBox::warning(this, "Alerte", "Veuillez sélectionner un message à supprimer.");
            return;
        }
        delete ui->listWidgetMessage->takeItem(ui->listWidgetMessage->row(itemSelectionne));

}




