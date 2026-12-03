/********************************************************************************
** Form generated from reading UI file 'auditclientwidget.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AUDITCLIENTWIDGET_H
#define UI_AUDITCLIENTWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AuditClientWidget
{
public:
    QWidget *centralWidget;
    QGroupBox *groupBox;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout_2;
    QVBoxLayout *verticalLayout_2;
    QGridLayout *gridLayout;
    QLabel *label_2;
    QLabel *label;
    QLineEdit *lineEditPort;
    QLineEdit *lineEditAdresseIP;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *horizontalSpacer_2;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButtonQuitter;
    QSpacerItem *horizontalSpacer_3;
    QPushButton *pushButtonConnexion;
    QSpacerItem *horizontalSpacer_4;
    QVBoxLayout *verticalLayout;
    QLabel *label_3;
    QTextEdit *textEditEtat;
    QGroupBox *groupBoxInformationsClient;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout_3;
    QPushButton *pushButtonOrdinateur;
    QPushButton *pushButtonUtilisateur;
    QPushButton *pushButtonArchitecture;
    QPushButton *pushButtonOs;
    QVBoxLayout *verticalLayout_4;
    QLineEdit *lineEditOrdinateur;
    QLineEdit *lineEditUtilisateur;
    QLineEdit *lineEditArchitecture;
    QLineEdit *lineEditOs;

    void setupUi(QWidget *AuditClientWidget)
    {
        if (AuditClientWidget->objectName().isEmpty())
            AuditClientWidget->setObjectName("AuditClientWidget");
        AuditClientWidget->resize(705, 550);
        centralWidget = new QWidget(AuditClientWidget);
        centralWidget->setObjectName("centralWidget");
        centralWidget->setGeometry(QRect(10, 10, 681, 561));
        groupBox = new QGroupBox(centralWidget);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(10, 10, 661, 291));
        layoutWidget = new QWidget(groupBox);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(20, 40, 607, 217));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        label_2 = new QLabel(layoutWidget);
        label_2->setObjectName("label_2");

        gridLayout->addWidget(label_2, 1, 0, 1, 1);

        label = new QLabel(layoutWidget);
        label->setObjectName("label");

        gridLayout->addWidget(label, 0, 0, 1, 1);

        lineEditPort = new QLineEdit(layoutWidget);
        lineEditPort->setObjectName("lineEditPort");

        gridLayout->addWidget(lineEditPort, 1, 2, 1, 1);

        lineEditAdresseIP = new QLineEdit(layoutWidget);
        lineEditAdresseIP->setObjectName("lineEditAdresseIP");

        gridLayout->addWidget(lineEditAdresseIP, 0, 2, 1, 1);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer, 0, 1, 1, 1);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        gridLayout->addItem(horizontalSpacer_2, 1, 1, 1, 1);


        verticalLayout_2->addLayout(gridLayout);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        pushButtonQuitter = new QPushButton(layoutWidget);
        pushButtonQuitter->setObjectName("pushButtonQuitter");

        horizontalLayout->addWidget(pushButtonQuitter);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout->addItem(horizontalSpacer_3);

        pushButtonConnexion = new QPushButton(layoutWidget);
        pushButtonConnexion->setObjectName("pushButtonConnexion");

        horizontalLayout->addWidget(pushButtonConnexion);


        verticalLayout_2->addLayout(horizontalLayout);


        horizontalLayout_2->addLayout(verticalLayout_2);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_2->addItem(horizontalSpacer_4);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        label_3 = new QLabel(layoutWidget);
        label_3->setObjectName("label_3");

        verticalLayout->addWidget(label_3);

        textEditEtat = new QTextEdit(layoutWidget);
        textEditEtat->setObjectName("textEditEtat");

        verticalLayout->addWidget(textEditEtat);


        horizontalLayout_2->addLayout(verticalLayout);

        groupBoxInformationsClient = new QGroupBox(centralWidget);
        groupBoxInformationsClient->setObjectName("groupBoxInformationsClient");
        groupBoxInformationsClient->setGeometry(QRect(10, 320, 661, 201));
        layoutWidget1 = new QWidget(groupBoxInformationsClient);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(10, 50, 611, 114));
        horizontalLayout_3 = new QHBoxLayout(layoutWidget1);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        pushButtonOrdinateur = new QPushButton(layoutWidget1);
        pushButtonOrdinateur->setObjectName("pushButtonOrdinateur");

        verticalLayout_3->addWidget(pushButtonOrdinateur);

        pushButtonUtilisateur = new QPushButton(layoutWidget1);
        pushButtonUtilisateur->setObjectName("pushButtonUtilisateur");

        verticalLayout_3->addWidget(pushButtonUtilisateur);

        pushButtonArchitecture = new QPushButton(layoutWidget1);
        pushButtonArchitecture->setObjectName("pushButtonArchitecture");

        verticalLayout_3->addWidget(pushButtonArchitecture);

        pushButtonOs = new QPushButton(layoutWidget1);
        pushButtonOs->setObjectName("pushButtonOs");

        verticalLayout_3->addWidget(pushButtonOs);


        horizontalLayout_3->addLayout(verticalLayout_3);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        lineEditOrdinateur = new QLineEdit(layoutWidget1);
        lineEditOrdinateur->setObjectName("lineEditOrdinateur");

        verticalLayout_4->addWidget(lineEditOrdinateur);

        lineEditUtilisateur = new QLineEdit(layoutWidget1);
        lineEditUtilisateur->setObjectName("lineEditUtilisateur");

        verticalLayout_4->addWidget(lineEditUtilisateur);

        lineEditArchitecture = new QLineEdit(layoutWidget1);
        lineEditArchitecture->setObjectName("lineEditArchitecture");

        verticalLayout_4->addWidget(lineEditArchitecture);

        lineEditOs = new QLineEdit(layoutWidget1);
        lineEditOs->setObjectName("lineEditOs");

        verticalLayout_4->addWidget(lineEditOs);


        horizontalLayout_3->addLayout(verticalLayout_4);


        retranslateUi(AuditClientWidget);
        QObject::connect(pushButtonQuitter, &QPushButton::clicked, AuditClientWidget, qOverload<>(&QWidget::close));

        QMetaObject::connectSlotsByName(AuditClientWidget);
    } // setupUi

    void retranslateUi(QWidget *AuditClientWidget)
    {
        AuditClientWidget->setWindowTitle(QCoreApplication::translate("AuditClientWidget", "Audi Client", nullptr));
        groupBox->setTitle(QCoreApplication::translate("AuditClientWidget", "Connexion au serveur", nullptr));
        label_2->setText(QCoreApplication::translate("AuditClientWidget", "Num\303\251ro de pot du serveur :", nullptr));
        label->setText(QCoreApplication::translate("AuditClientWidget", "Adresse IP du serveur :", nullptr));
        lineEditPort->setText(QCoreApplication::translate("AuditClientWidget", "1025", nullptr));
        lineEditAdresseIP->setText(QCoreApplication::translate("AuditClientWidget", "127.0.0.1", nullptr));
        pushButtonQuitter->setText(QCoreApplication::translate("AuditClientWidget", "Quitter", nullptr));
        pushButtonConnexion->setText(QCoreApplication::translate("AuditClientWidget", "Connexion", nullptr));
        label_3->setText(QCoreApplication::translate("AuditClientWidget", "Etat de la conexion", nullptr));
        groupBoxInformationsClient->setTitle(QCoreApplication::translate("AuditClientWidget", "Information Client", nullptr));
        pushButtonOrdinateur->setText(QCoreApplication::translate("AuditClientWidget", "Nom de l'ordinateur distant", nullptr));
        pushButtonUtilisateur->setText(QCoreApplication::translate("AuditClientWidget", "Nom de l'utilisateur", nullptr));
        pushButtonArchitecture->setText(QCoreApplication::translate("AuditClientWidget", "Architecture", nullptr));
        pushButtonOs->setText(QCoreApplication::translate("AuditClientWidget", "OS de l'ordinateur", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AuditClientWidget: public Ui_AuditClientWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AUDITCLIENTWIDGET_H
