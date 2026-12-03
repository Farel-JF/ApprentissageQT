#include "calculatrice.h"
#include "ui_calculatrice.h"

#include <QJSEngine>

Calculatrice::Calculatrice(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Calculatrice)
    , NB_TOUCHES(16)
{
    ui->setupUi(this);
    const QString tableDesSymboles[ ] = {"7", "8", "9", "+" ,"4", "5", "6", "-", "1", "2", "3", "*",
                                        "C", "0", "=", "/"};

    grille = new QGridLayout;
    afficheur = new QLineEdit;
    afficheur->setMinimumHeight(50);
    afficheur->setStyleSheet("background-color: rgb(143, 240, 164);");
    afficheur->setAlignment(Qt::AlignRight);
    afficheur->setPlaceholderText("Affichages des opérations");
    grille->addWidget(afficheur, 0,0,1, 4);

    touches = new QPushButton*[NB_TOUCHES];

    int i = 0;
    for(int ligne = 1; ligne < 5; ligne++){
        for(int colonne = 0; colonne < 4; colonne++){
            touches[i] = new QPushButton;
            touches[i]->setText(tableDesSymboles[i]);
            touches[i]->setMinimumHeight(50);
            touches[i]->setMaximumWidth(50);
            touches[i]->setStyleSheet("background-color: rgb(143, 240, 164);");


            grille->addWidget(touches[i], ligne, colonne);

            connect(touches[i], &QPushButton::clicked, this, &Calculatrice::onQPushButtonClicked);
            i++;
        }
    }
    this->resize(350, 350);
    this->setLayout(grille);
}

Calculatrice::~Calculatrice()
{
    delete ui;
    delete[] grille;
    delete[] afficheur;
}

void Calculatrice::onQPushButtonClicked()
{
    //ui->lineEditAfficheur->clear();
    QPushButton *touche = qobject_cast<QPushButton*>(sender());

    if (!touche) {
        return;
    }

    QString valTouche = touche->text();

    if(valTouche != 'C' && valTouche != '='){
        afficheur->setText(afficheur->text() + valTouche);
    }
    else
    {
        if(valTouche == 'C'){
            afficheur->clear();
        }
        else{
            QJSEngine expression;
            QJSValue result = expression.evaluate(afficheur->text());
            afficheur->setText(result.toString());
        }
    }

}
