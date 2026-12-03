#include "digicode.h"
#include "ui_digicode.h"

#include <QJSEngine>
#include <iostream>

using namespace std;

digicode::digicode(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::digicode)
    ,NB_TOUCHES(12)
{
    ui->setupUi(this);
    QString TableDesSymboles[4][3] = {{"7","8","9"},
                                      {"4","5","6"},
                                      {"1","2","3"},
                                      {"On","0","Ok"}};

    int colonne=0, ligne=0;
    grille = new QGridLayout;
    afficheur = new QLineEdit;
    afficheur->setReadOnly(true);
    afficheur->setStyleSheet("background-color: white;");
    afficheur->setAlignment(Qt::AlignRight);
    afficheur->setEchoMode(QLineEdit::Password);
    afficheur->setMinimumHeight(80);
    grille->addWidget(afficheur,ligne,colonne,1,3);

    touches = new QPushButton*[NB_TOUCHES];
    // Création du clavier
    int i = 0;
    for(int ligne = 1; ligne <= 4; ligne++){
        for(int colonne = 0; colonne < 3; colonne++){
            touches[i] = new QPushButton;
            touches[i]->setText(TableDesSymboles[ligne -1][colonne]);
            touches[i]->setMinimumHeight(80);
            touches[i]->setMaximumWidth(80);
            touches[i]->setStyleSheet("background-color: grey;");


            grille->addWidget(touches[i], ligne, colonne);

            connect(touches[i], &QPushButton::clicked, this, &digicode::onQPushButtonClicked);

        }
    }
    this->resize(350, 350);
    this->setLayout(grille);

}

digicode::~digicode()
{
    delete ui;
}

void digicode::onQPushButtonClicked()
{

    QPushButton *touche = qobject_cast<QPushButton*>(sender());
    QString valTouche = touche->text();

    if(valTouche != "On" && valTouche != "Ok")
    {
        afficheur->setText(afficheur->text() + valTouche);
        else{
            if(valTouche == "On"){
                afficheur->clear();
            }
        }

        if(valTouche ="Ok")
        {
            QMessageBox messageDetecter;
            if(afficheur->text() == codeSecret)
                    {
                    messageDetecter.setText("la porte est déverrouillée");

                    }
                    else
                    {
                    messageDetecter.setText("Code Faux");
                    }
                    messageDetecter.exec();
        }
          afficheur->clear();
    }

}

void digicode::onTimerTempoGache_timeout()
{
    tempoGache.start(3000);
}


