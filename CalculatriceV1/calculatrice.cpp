#include "calculatrice.h"
#include "ui_calculatrice.h"
#include <QJSEngine>

Calculatrice::Calculatrice(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::Calculatrice)
{
    ui->setupUi(this);
}

Calculatrice::~Calculatrice()
{
    delete ui;
}


void Calculatrice::on_pushButton0_clicked()
{
    //recuperer le texte de l'afficheur
    QString expression = ui->lineEditAfficheur->text();

    expression+="0";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}

void Calculatrice::on_pushButton1_clicked()
{
    QString expression = ui->lineEditAfficheur->text();
    expression+="1";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}


void Calculatrice::on_pushButton2_clicked()
{
    QString expression = ui->lineEditAfficheur->text();

    expression+="2";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}


void Calculatrice::on_pushButton3_clicked()
{
    QString expression = ui->lineEditAfficheur->text();

    expression+="3";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}

void Calculatrice::on_pushButton4_clicked()
{
    QString expression = ui->lineEditAfficheur->text();

    expression+="4";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}

void Calculatrice::on_pushButton5_clicked()
{
    QString expression = ui->lineEditAfficheur->text();

    expression+="5";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}

void Calculatrice::on_pushButton6_clicked()
{
    QString expression = ui->lineEditAfficheur->text();

    expression+="6";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}


void Calculatrice::on_pushButton7_clicked()
{
    QString expression = ui->lineEditAfficheur->text();

    expression+="7";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}


void Calculatrice::on_pushButton8_clicked()
{
    QString expression = ui->lineEditAfficheur->text();

    expression+="8";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}

void Calculatrice::on_pushButton9_clicked()
{
    QString expression = ui->lineEditAfficheur->text();

    expression+="9";
    // on remet le texte concatene dans l'afficheur
    ui->lineEditAfficheur->setText(expression);
}

void Calculatrice::on_pushButtonEffacer_clicked()
{
    ui->lineEditAfficheur->clear();
}

void Calculatrice::on_pushButtonEgal_clicked()
{
    QJSEngine myEngine;
    QString expression = ui->lineEditAfficheur->text();

    QJSValue result = myEngine.evaluate(expression);

}


void Calculatrice::on_pushButtonAdditionner_clicked()
{

}


void Calculatrice::on_pushButtonSoustraire_clicked()
{

}


void Calculatrice::on_pushButtonMutiplier_clicked()
{

}


void Calculatrice::on_pushButtonDiviser_clicked()
{

}

