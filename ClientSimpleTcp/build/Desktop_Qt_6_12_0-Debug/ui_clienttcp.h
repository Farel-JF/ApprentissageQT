/********************************************************************************
** Form generated from reading UI file 'clienttcp.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CLIENTTCP_H
#define UI_CLIENTTCP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ClientTcp
{
public:
    QLineEdit *lineEditMessage;
    QPushButton *pushButtonEnvoyer;
    QGroupBox *ConnexionAuServeur;
    QWidget *widget;
    QVBoxLayout *verticalLayout;
    QLabel *label_Ip;
    QLineEdit *lineEditAdresse;
    QLabel *label_Port;
    QSpinBox *spinBoxPort;
    QPushButton *pushButtonConnexion;
    QTextEdit *textEditInformation;

    void setupUi(QWidget *ClientTcp)
    {
        if (ClientTcp->objectName().isEmpty())
            ClientTcp->setObjectName("ClientTcp");
        ClientTcp->resize(594, 290);
        lineEditMessage = new QLineEdit(ClientTcp);
        lineEditMessage->setObjectName("lineEditMessage");
        lineEditMessage->setGeometry(QRect(70, 210, 481, 22));
        pushButtonEnvoyer = new QPushButton(ClientTcp);
        pushButtonEnvoyer->setObjectName("pushButtonEnvoyer");
        pushButtonEnvoyer->setGeometry(QRect(70, 240, 481, 23));
        ConnexionAuServeur = new QGroupBox(ClientTcp);
        ConnexionAuServeur->setObjectName("ConnexionAuServeur");
        ConnexionAuServeur->setGeometry(QRect(70, 30, 251, 171));
        widget = new QWidget(ConnexionAuServeur);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(20, 30, 211, 124));
        verticalLayout = new QVBoxLayout(widget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label_Ip = new QLabel(widget);
        label_Ip->setObjectName("label_Ip");

        verticalLayout->addWidget(label_Ip);

        lineEditAdresse = new QLineEdit(widget);
        lineEditAdresse->setObjectName("lineEditAdresse");

        verticalLayout->addWidget(lineEditAdresse);

        label_Port = new QLabel(widget);
        label_Port->setObjectName("label_Port");

        verticalLayout->addWidget(label_Port);

        spinBoxPort = new QSpinBox(widget);
        spinBoxPort->setObjectName("spinBoxPort");
        spinBoxPort->setMaximum(9999);
        spinBoxPort->setValue(5555);

        verticalLayout->addWidget(spinBoxPort);

        pushButtonConnexion = new QPushButton(widget);
        pushButtonConnexion->setObjectName("pushButtonConnexion");

        verticalLayout->addWidget(pushButtonConnexion);

        textEditInformation = new QTextEdit(ClientTcp);
        textEditInformation->setObjectName("textEditInformation");
        textEditInformation->setGeometry(QRect(330, 50, 221, 151));

        retranslateUi(ClientTcp);

        QMetaObject::connectSlotsByName(ClientTcp);
    } // setupUi

    void retranslateUi(QWidget *ClientTcp)
    {
        ClientTcp->setWindowTitle(QCoreApplication::translate("ClientTcp", "ClientTcp", nullptr));
        pushButtonEnvoyer->setText(QCoreApplication::translate("ClientTcp", "Envoyer", nullptr));
        ConnexionAuServeur->setTitle(QCoreApplication::translate("ClientTcp", "Connexion au serveur", nullptr));
        label_Ip->setText(QCoreApplication::translate("ClientTcp", "Adresse IP :", nullptr));
        lineEditAdresse->setText(QCoreApplication::translate("ClientTcp", "127.0.0.1", nullptr));
        label_Port->setText(QCoreApplication::translate("ClientTcp", "Port :", nullptr));
        pushButtonConnexion->setText(QCoreApplication::translate("ClientTcp", "Connexion", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ClientTcp: public Ui_ClientTcp {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CLIENTTCP_H
