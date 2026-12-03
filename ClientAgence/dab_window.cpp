#include "dab_window.h"
#include "ui_dab_window.h"

DAB_Window::DAB_Window(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::DAB_Window)
{
    ui->setupUi(this);

    int index=0;
    for(int ligne=1;ligne<4;ligne++)
    {
        for(int colonne=1;colonne<6;colonne++)
        {
            places[index].setText(QString::number(index+1));
            ui->gridLayoutPlaces->addWidget(&places[index],ligne,colonne);
            index++;
        }
    }

    connect(&socketClientAgence, &QTcpSocket::connected, this, &DAB_Window::onQTcpSocket_connected);
    connect(&socketClientAgence, &QTcpSocket::disconnected, this, &DAB_Window::onQTcpSocket_disconnected);
    connect(&socketClientAgence, &QTcpSocket::readyRead, this, &DAB_Window::onQTcpSocket_readyRead);
    connect(&socketClientAgence, &QTcpSocket::errorOccurred, this, &DAB_Window::onQTcpSocket_errorOccurred);

}

DAB_Window::~DAB_Window()
{
    delete ui;
}

void DAB_Window::on_pushButtonConnexion_clicked()
{
    if(!ui->pushButtonConnexion->text().isEmpty() && ui->spinBoxPort->value())
    {
        if(ui->pushButtonConnexion->text() != "Deconnexion"){
            ui->pushButtonConnexion->setText("Deconnexion");
            ui->textEditEtat->append("Connecté au serveur");
            QString adresse = ui->lineEditAdresseIP->text();
            quint16 port = ui->spinBoxPort->text().toShort();
            socketClientAgence.connectToHost(adresse, port);
        }else{
            ui->pushButtonConnexion->setText("Connexion");
            ui->textEditEtat->append("Déconnecté du serveur");
            socketClientAgence.disconnectFromHost();
        }
    }
}
void DAB_Window::on_pushButtonCommande_clicked()
{

}

void DAB_Window::onQComboBox_currentIndexChanged(const int _index)
{

}

void DAB_Window::onQTcpSocket_connected()
{
    ui->textEditEtat->append("Connecté au serveur");
    ui->pushButtonConnexion->setText("Deconnexion");

    // Verrouillage des champs IP et Port
    ui->lineEditAdresseIP->setEnabled(false);
    ui->spinBoxPort->setEnabled(false);
    ui->groupBoxInteraction->setEnabled(true);
}

void DAB_Window::onQTcpSocket_disconnected()
{
    ui->textEditEtat->append("Déconnecté du serveur");
    ui->pushButtonConnexion->setText("Connexion");

    // Déverrouillage des champs IP et Port
    ui->lineEditAdresseIP->setEnabled(true);
    ui->spinBoxPort->setEnabled(true);
    ui->groupBoxInteraction->setEnabled(false);
}

void DAB_Window::onQTcpSocket_readyRead()
{
   /* QTcpSocket *client = qobject_cast<QTcpSocket*>(sender());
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
                case 'V':
                    reponse = qgetenv("USER");
                    socketDialogueClient->write(reponse.toLatin1());
                    break;
                case 'P':
                    reponse = QHostInfo::localHostName();
                    socketDialogueClient->write(reponse.toLatin1());
                    break;
                case 'P':
                    process->start("uname");
                    break;
                case 'R':
                    process->start("uname", QStringList("-p"));
                    break;
                default:
                    socketDialogueClient->write("Commande inconnue");
                    break;
                }
            }
        }}*/
}

void DAB_Window::onQTcpSocket_errorOccurred(const QAbstractSocket::SocketError _socketError)
{
    Q_UNUSED(_socketError); // le paramètre n'est pas utilisé dans cette méthode
    ui->textEditEtat->append("Error : " + socketClientAgence->errorString());
}

void DAB_Window::mettreAjourVols(const QList<vol> _lesVols)
{
    quint16 taille=0;
    QBuffer tampon;
    QChar commande('V'); // Commande 'P' pour demander les Places
    tampon.open(QIODevice::WriteOnly);
    // Association du tampon au flux de sortie
    QDataStream out(&tampon);
    // Construction de la trame : taille + commande + référence du vol
    out<<taille<<commande<<_ref;
    // Calcul de la taille réelle de la trame
    // (sans compter le champ taille lui-même)
    taille=(static_cast<quint16>(tampon.size()))-sizeof(taille);
    // Retour au début du tampon pour modifier le champ taille
    tampon.seek(0);
    // Mise à jour de la trame avec la taille réelle
    out<<taille;
    // Envoi de la trame via la socket
    socketClientAgence.write(tampon.buffer());
}

void DAB_Window::mettreAjourOccupation(const QList<int> _placesOccupees)
{
    quint16 taille=0;
    QBuffer tampon;
    QList<int> commande('P'); // Commande 'P' pour demander les Places
    tampon.open(QIODevice::WriteOnly);
    // Association du tampon au flux de sortie
    QDataStream out(&tampon);
    // Construction de la trame : taille + commande + référence du vol
    out<<taille<<commande<<_ref;
    // Calcul de la taille réelle de la trame
    // (sans compter le champ taille lui-même)
    taille=(static_cast<quint16>(tampon.size()))-sizeof(taille);
    // Retour au début du tampon pour modifier le champ taille
    tampon.seek(0);
    // Mise à jour de la trame avec la taille réelle
    out<<taille;
    // Envoi de la trame via la socket
    socketClientAgence.write(tampon.buffer());
}

void DAB_Window::demanderPlacesDisponibles(const int _ref)
{
    quint16 taille=0;
    QBuffer tampon;
    QChar commande('P'); // Commande 'P' pour demander les Places
    tampon.open(QIODevice::WriteOnly);
    // Association du tampon au flux de sortie
    QDataStream out(&tampon);
    // Construction de la trame : taille + commande + référence du vol
    out<<taille<<commande<<_ref;
    // Calcul de la taille réelle de la trame
    // (sans compter le champ taille lui-même)
    taille=(static_cast<quint16>(tampon.size()))-sizeof(taille);
    // Retour au début du tampon pour modifier le champ taille
    tampon.seek(0);
    // Mise à jour de la trame avec la taille réelle
    out<<taille;
    // Envoi de la trame via la socket
    socketClientAgence.write(tampon.buffer());
}

void DAB_Window::reserver(const int _ref,const int _place, const QString _nom, const QString _prenom, const QString _email)
{
    quint16 taille=0;
    QChar commande;
    QList <vol> vols;
    QList <int> placesOccupees;
    // Vérification qu'au moins le champ taille est disponible
    if (socketClientAgence.bytesAvailable() >=
        static_cast<qint64> (sizeof(taille)))
    {
        // Création du flux de lecture sur la socket
        QDataStream in(&socketClientAgence);
        // Lecture de la taille de la trame (en octets)
        in >> taille;
        // Vérification que le reste de la trame est complètement arrivé
        if (socketClientAgence.bytesAvailable() >=
            static_cast<qint64> (sizeof(taille)))
        {
            // Lecture du caractère de commande
            in>>commande;
            // Traitement selon le type de commande
            switch (commande.toLatin1()) {
            case 'V': // Réception de la liste des vols disponibles
                in>>vols;
                mettreAjourVols(vols);
                break;
            }
        }
    };
}

