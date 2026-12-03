#ifndef CENTRALEDALARME_H
#define CENTRALEDALARME_H

#include <QObject>


#include "code.h"
#include "detecteur.h"
#include "detecteurtemporise.h"

class Clavier;

const int TAILLE_CODE = 4;


class Clavier;

class CentraleDalarme : public QObject
{
    Q_OBJECT
public:
    enum MODES_DE_MARCHE{
        REPOS,
        MODIFICATION_CODE,
        SAISIE_NOUVEAU,
        SURVEILLANCE,
        ACTIVATION,
        DESACTIVATION
    };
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
private:
    const int tailleCode;
    quint8 *combinaison;
    int indiceCourant;
    Clavier *leClavier;
    MODES_DE_MARCHE mode;

    Detecteur *leDetecteur;
    DetecteurTemporise *leDetecteurTempo;
    Code *leCode;
    QTimer timeDilai;
    //Sirene LaSirene


};

#endif // CENTRALEDALARME_H
