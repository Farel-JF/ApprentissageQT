/********************************************************************************
** Form generated from reading UI file 'dab_window.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DAB_WINDOW_H
#define UI_DAB_WINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_DAB_Window
{
public:
    QGroupBox *groupBoxConnexion;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QLabel *label_3;
    QTextEdit *textEditEtat;
    QWidget *layoutWidget1;
    QVBoxLayout *verticalLayout_4;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout_3;
    QSpacerItem *verticalSpacer_2;
    QLabel *label;
    QSpacerItem *verticalSpacer;
    QLabel *label_2;
    QSpacerItem *verticalSpacer_5;
    QVBoxLayout *verticalLayout_2;
    QSpacerItem *verticalSpacer_3;
    QLineEdit *lineEditAdresseIP;
    QSpacerItem *verticalSpacer_4;
    QSpinBox *spinBoxPort;
    QSpacerItem *verticalSpacer_6;
    QPushButton *pushButtonConnexion;
    QGroupBox *groupBoxInteraction;
    QPushButton *pushButtonCommande;
    QWidget *layoutWidget2;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_4;
    QComboBox *comboBoxVolsDisponibles;
    QWidget *layoutWidget3;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout_5;
    QLabel *label_6;
    QLabel *label_7;
    QLabel *label_8;
    QVBoxLayout *verticalLayout_6;
    QLineEdit *lineEditNom;
    QLineEdit *lineEditPrenom;
    QLineEdit *lineEditEmail;
    QWidget *widget;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_5;
    QGridLayout *gridLayoutPlaces;
    QPushButton *pushButtonQuitter;

    void setupUi(QWidget *DAB_Window)
    {
        if (DAB_Window->objectName().isEmpty())
            DAB_Window->setObjectName("DAB_Window");
        DAB_Window->resize(800, 600);
        groupBoxConnexion = new QGroupBox(DAB_Window);
        groupBoxConnexion->setObjectName("groupBoxConnexion");
        groupBoxConnexion->setGeometry(QRect(10, 10, 771, 201));
        layoutWidget = new QWidget(groupBoxConnexion);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(310, 30, 451, 161));
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        label_3 = new QLabel(layoutWidget);
        label_3->setObjectName("label_3");

        verticalLayout->addWidget(label_3);

        textEditEtat = new QTextEdit(layoutWidget);
        textEditEtat->setObjectName("textEditEtat");

        verticalLayout->addWidget(textEditEtat);

        layoutWidget1 = new QWidget(groupBoxConnexion);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(10, 30, 291, 161));
        verticalLayout_4 = new QVBoxLayout(layoutWidget1);
        verticalLayout_4->setObjectName("verticalLayout_4");
        verticalLayout_4->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalSpacer_2 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_2);

        label = new QLabel(layoutWidget1);
        label->setObjectName("label");

        verticalLayout_3->addWidget(label);

        verticalSpacer = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_3->addItem(verticalSpacer);

        label_2 = new QLabel(layoutWidget1);
        label_2->setObjectName("label_2");

        verticalLayout_3->addWidget(label_2);

        verticalSpacer_5 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_3->addItem(verticalSpacer_5);


        horizontalLayout->addLayout(verticalLayout_3);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalSpacer_3 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_3);

        lineEditAdresseIP = new QLineEdit(layoutWidget1);
        lineEditAdresseIP->setObjectName("lineEditAdresseIP");

        verticalLayout_2->addWidget(lineEditAdresseIP);

        verticalSpacer_4 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_4);

        spinBoxPort = new QSpinBox(layoutWidget1);
        spinBoxPort->setObjectName("spinBoxPort");
        spinBoxPort->setMaximum(9999);
        spinBoxPort->setValue(5555);

        verticalLayout_2->addWidget(spinBoxPort);

        verticalSpacer_6 = new QSpacerItem(20, 40, QSizePolicy::Policy::Minimum, QSizePolicy::Policy::Expanding);

        verticalLayout_2->addItem(verticalSpacer_6);


        horizontalLayout->addLayout(verticalLayout_2);


        verticalLayout_4->addLayout(horizontalLayout);

        pushButtonConnexion = new QPushButton(layoutWidget1);
        pushButtonConnexion->setObjectName("pushButtonConnexion");
        QFont font;
        font.setFamilies({QString::fromUtf8("Tuffy")});
        font.setBold(true);
        pushButtonConnexion->setFont(font);

        verticalLayout_4->addWidget(pushButtonConnexion);

        groupBoxInteraction = new QGroupBox(DAB_Window);
        groupBoxInteraction->setObjectName("groupBoxInteraction");
        groupBoxInteraction->setEnabled(false);
        groupBoxInteraction->setGeometry(QRect(10, 220, 771, 291));
        pushButtonCommande = new QPushButton(groupBoxInteraction);
        pushButtonCommande->setObjectName("pushButtonCommande");
        pushButtonCommande->setGeometry(QRect(10, 260, 741, 23));
        layoutWidget2 = new QWidget(groupBoxInteraction);
        layoutWidget2->setObjectName("layoutWidget2");
        layoutWidget2->setGeometry(QRect(10, 30, 751, 25));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget2);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        label_4 = new QLabel(layoutWidget2);
        label_4->setObjectName("label_4");

        horizontalLayout_2->addWidget(label_4);

        comboBoxVolsDisponibles = new QComboBox(layoutWidget2);
        comboBoxVolsDisponibles->setObjectName("comboBoxVolsDisponibles");

        horizontalLayout_2->addWidget(comboBoxVolsDisponibles);

        layoutWidget3 = new QWidget(groupBoxInteraction);
        layoutWidget3->setObjectName("layoutWidget3");
        layoutWidget3->setGeometry(QRect(10, 160, 751, 82));
        horizontalLayout_3 = new QHBoxLayout(layoutWidget3);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        label_6 = new QLabel(layoutWidget3);
        label_6->setObjectName("label_6");

        verticalLayout_5->addWidget(label_6);

        label_7 = new QLabel(layoutWidget3);
        label_7->setObjectName("label_7");

        verticalLayout_5->addWidget(label_7);

        label_8 = new QLabel(layoutWidget3);
        label_8->setObjectName("label_8");

        verticalLayout_5->addWidget(label_8);


        horizontalLayout_3->addLayout(verticalLayout_5);

        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        lineEditNom = new QLineEdit(layoutWidget3);
        lineEditNom->setObjectName("lineEditNom");

        verticalLayout_6->addWidget(lineEditNom);

        lineEditPrenom = new QLineEdit(layoutWidget3);
        lineEditPrenom->setObjectName("lineEditPrenom");

        verticalLayout_6->addWidget(lineEditPrenom);

        lineEditEmail = new QLineEdit(layoutWidget3);
        lineEditEmail->setObjectName("lineEditEmail");

        verticalLayout_6->addWidget(lineEditEmail);


        horizontalLayout_3->addLayout(verticalLayout_6);

        widget = new QWidget(groupBoxInteraction);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(10, 70, 751, 81));
        horizontalLayout_4 = new QHBoxLayout(widget);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        label_5 = new QLabel(widget);
        label_5->setObjectName("label_5");

        horizontalLayout_4->addWidget(label_5);

        gridLayoutPlaces = new QGridLayout();
        gridLayoutPlaces->setObjectName("gridLayoutPlaces");

        horizontalLayout_4->addLayout(gridLayoutPlaces);

        pushButtonQuitter = new QPushButton(DAB_Window);
        pushButtonQuitter->setObjectName("pushButtonQuitter");
        pushButtonQuitter->setGeometry(QRect(10, 520, 771, 23));

        retranslateUi(DAB_Window);
        QObject::connect(pushButtonQuitter, &QPushButton::clicked, DAB_Window, qOverload<>(&QWidget::close));

        QMetaObject::connectSlotsByName(DAB_Window);
    } // setupUi

    void retranslateUi(QWidget *DAB_Window)
    {
        DAB_Window->setWindowTitle(QCoreApplication::translate("DAB_Window", "DAB_Window", nullptr));
        groupBoxConnexion->setTitle(QCoreApplication::translate("DAB_Window", "Etablissement de la connexion :", nullptr));
        label_3->setText(QCoreApplication::translate("DAB_Window", "Etat de la connexion :", nullptr));
        label->setText(QCoreApplication::translate("DAB_Window", "Adresse :", nullptr));
        label_2->setText(QCoreApplication::translate("DAB_Window", "Port :", nullptr));
        lineEditAdresseIP->setText(QCoreApplication::translate("DAB_Window", "127.0.0.1", nullptr));
        lineEditAdresseIP->setPlaceholderText(QString());
        pushButtonConnexion->setText(QCoreApplication::translate("DAB_Window", "Connexion", nullptr));
        groupBoxInteraction->setTitle(QCoreApplication::translate("DAB_Window", "Int\303\251raction agence", nullptr));
        pushButtonCommande->setText(QCoreApplication::translate("DAB_Window", "Valider la commande", nullptr));
        label_4->setText(QCoreApplication::translate("DAB_Window", "Vols disponibles :", nullptr));
        label_6->setText(QCoreApplication::translate("DAB_Window", "Nom:", nullptr));
        label_7->setText(QCoreApplication::translate("DAB_Window", "Pr\303\251nom :", nullptr));
        label_8->setText(QCoreApplication::translate("DAB_Window", "Email :", nullptr));
        label_5->setText(QCoreApplication::translate("DAB_Window", "Places libres :", nullptr));
        pushButtonQuitter->setText(QCoreApplication::translate("DAB_Window", "Quitter", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DAB_Window: public Ui_DAB_Window {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DAB_WINDOW_H
