/********************************************************************************
** Form generated from reading UI file 'serveur.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SERVEUR_H
#define UI_SERVEUR_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Serveur
{
public:
    QTextEdit *textEditInformation;
    QPushButton *pushButtonDiffuser;
    QListWidget *listWidgetMessage;
    QPushButton *pushButtonCreerAlerte;
    QTextEdit *textEditAlerte;
    QLineEdit *lineEditMeteo;
    QPushButton *pushButtonModifierMeteo;
    QPushButton *pushButtonSupprimerMessage;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QPushButton *pushButtonAjouterMessage;

    void setupUi(QWidget *Serveur)
    {
        if (Serveur->objectName().isEmpty())
            Serveur->setObjectName("Serveur");
        Serveur->resize(735, 422);
        textEditInformation = new QTextEdit(Serveur);
        textEditInformation->setObjectName("textEditInformation");
        textEditInformation->setGeometry(QRect(10, 30, 341, 101));
        pushButtonDiffuser = new QPushButton(Serveur);
        pushButtonDiffuser->setObjectName("pushButtonDiffuser");
        pushButtonDiffuser->setGeometry(QRect(10, 390, 711, 23));
        listWidgetMessage = new QListWidget(Serveur);
        listWidgetMessage->setObjectName("listWidgetMessage");
        listWidgetMessage->setGeometry(QRect(360, 30, 361, 271));
        pushButtonCreerAlerte = new QPushButton(Serveur);
        pushButtonCreerAlerte->setObjectName("pushButtonCreerAlerte");
        pushButtonCreerAlerte->setGeometry(QRect(10, 310, 341, 23));
        textEditAlerte = new QTextEdit(Serveur);
        textEditAlerte->setObjectName("textEditAlerte");
        textEditAlerte->setGeometry(QRect(10, 189, 341, 111));
        lineEditMeteo = new QLineEdit(Serveur);
        lineEditMeteo->setObjectName("lineEditMeteo");
        lineEditMeteo->setGeometry(QRect(10, 360, 341, 22));
        pushButtonModifierMeteo = new QPushButton(Serveur);
        pushButtonModifierMeteo->setObjectName("pushButtonModifierMeteo");
        pushButtonModifierMeteo->setGeometry(QRect(360, 360, 361, 23));
        pushButtonSupprimerMessage = new QPushButton(Serveur);
        pushButtonSupprimerMessage->setObjectName("pushButtonSupprimerMessage");
        pushButtonSupprimerMessage->setGeometry(QRect(360, 310, 361, 23));
        label = new QLabel(Serveur);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 336, 91, 20));
        QFont font;
        font.setBold(true);
        label->setFont(font);
        label_2 = new QLabel(Serveur);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(10, 170, 131, 16));
        label_3 = new QLabel(Serveur);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(360, 10, 271, 16));
        label_3->setFont(font);
        label_4 = new QLabel(Serveur);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(10, 10, 161, 16));
        label_4->setFont(font);
        pushButtonAjouterMessage = new QPushButton(Serveur);
        pushButtonAjouterMessage->setObjectName("pushButtonAjouterMessage");
        pushButtonAjouterMessage->setGeometry(QRect(10, 140, 341, 23));

        retranslateUi(Serveur);

        QMetaObject::connectSlotsByName(Serveur);
    } // setupUi

    void retranslateUi(QWidget *Serveur)
    {
        Serveur->setWindowTitle(QCoreApplication::translate("Serveur", "Serveur pour les panneaux d'affichage", nullptr));
        pushButtonDiffuser->setText(QCoreApplication::translate("Serveur", "Lancer la Diffusion", nullptr));
        pushButtonCreerAlerte->setText(QCoreApplication::translate("Serveur", "Cr\303\251er une alerte", nullptr));
        pushButtonModifierMeteo->setText(QCoreApplication::translate("Serveur", "Modifier le bulletin m\303\251t\303\251o", nullptr));
        pushButtonSupprimerMessage->setText(QCoreApplication::translate("Serveur", "Supprimer un message", nullptr));
        label->setText(QCoreApplication::translate("Serveur", "Bulletin m\303\251t\303\251o :", nullptr));
        label_2->setText(QCoreApplication::translate("Serveur", "Messsage d'alerte :", nullptr));
        label_3->setText(QCoreApplication::translate("Serveur", "Liste des messsages en cours de diffusion :", nullptr));
        label_4->setText(QCoreApplication::translate("Serveur", "Message d'information :", nullptr));
        pushButtonAjouterMessage->setText(QCoreApplication::translate("Serveur", "Ajouter un message", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Serveur: public Ui_Serveur {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SERVEUR_H
