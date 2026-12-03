#include <QDebug>
#include <QString>
#include "centraledalarme.h"
#include "clavier.h"
#include "code.h"

CentraleDalarme::CentraleDalarme(const int _tailleCode, QObject *parent) :
    QObject(parent),
    tailleCode(_tailleCode),
    indiceCourant(0)
{
    // Initialisation à compléter
    combinaison=new quint8[tailleCode];

    leClavier = new Clavier(dynamic_cast<QWidget *>(this));
    leClavier->show();
}

CentraleDalarme::~CentraleDalarme()
{
    delete[] combinaison;
    delete leClavier;
}

void CentraleDalarme::FabriquerCode(const quint8 chiffre)
{
    if (tailleCode >0)
    {

        if(indiceCourant == tailleCode)
        {
            for(int i = 0; i < tailleCode -1; i++)
            {
                combinaison[i] = combinaison[i+1];
            }
            combinaison[tailleCode - 1] = chiffre;
        }else
        {
            combinaison[indiceCourant] = chiffre;
            indiceCourant++;
        }
        QString affichageCode;
        for(int i = 0; i < indiceCourant ;i++){
            affichageCode += QString::number(combinaison[i]);
        }
        qDebug().noquote() << "code : " << affichageCode;
    }

}
void CentraleDalarme::ModifierCode()
{
    if(indiceCourant == TAILLE_CODE)
    {
        mode = MODIFICATION_CODE;
        emit EtatCentraleChange(mode);
    }
}