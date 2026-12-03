#ifndef CENTRALEDALARME_H
#define CENTRALEDALARME_H

#include <QWidget>
#include <QObject>
#include <QTime>

#include "clavier.h"
#include "code.h"
// #include "detecteur.h"
// #include "detecteurtemporise.h"

//#include "sirene.h"

// class Clavier;
// class Detecteur;
// class DetecteurTemporise;

const int TAILLE_CODE = 4;

enum MODES_DE_MARCHE{
    REPOS,
    MODIFICATION_CODE,
    SAISIE_NOUVEAU,
    SURVEILLANCE,
    ACTIVATION,
    DESACTIVATION
};

class CentraleDalarme : public QObject
{
    Q_OBJECT
private:
    const int tailleCode;
    quint8 *combinaison;
    int indiceCourant;
    MODES_DE_MARCHE mode;

    Clavier *leClavier;
    Detecteur *leDetecteur;
    DetecteurTemporise *leDetecteurTempo;
    Code *leCode;
    QTimer timeDilai;
    //Sirene LaSirene
public:
    explicit CentraleDalarme(const int _tailleCode = TAILLE_CODE, QObject *parent = nullptr);
    ~CentraleDalarme();
    void FabriquerCode(const quint8 chiffre);
    void ModifierCode();
    void TraiterBoutonMarche();
    void Activer();
    void Desactiver();
    void TraiterBoutonArret();
    void onTimerDelai_Timeout();
    void intrusDetecte();

signals:
    void EtatCentraleChange(MODES_DE_MARCHE _nouvelEtat);
};
#endif // CENTRALEDALARME_H
