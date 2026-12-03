/********************************************************************************
** Form generated from reading UI file 'calculatrice.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CALCULATRICE_H
#define UI_CALCULATRICE_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Calculatrice
{
public:
    QWidget *centralwidget;
    QWidget *layoutWidget;
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QPushButton *pushButtonEffacer;
    QPushButton *pushButton2;
    QPushButton *pushButtonDiviser;
    QPushButton *pushButton7;
    QPushButton *pushButtonMutiplier;
    QPushButton *pushButton3;
    QPushButton *pushButton8;
    QPushButton *pushButton9;
    QPushButton *pushButton1;
    QPushButton *pushButton5;
    QPushButton *pushButtonSoustraire;
    QPushButton *pushButton4;
    QPushButton *pushButton0;
    QPushButton *pushButtonEgal;
    QPushButton *pushButtonAdditionner;
    QPushButton *pushButton6;
    QLineEdit *lineEditAfficheur;
    QMenuBar *menubar;
    QMenu *Calculatrice_2;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *Calculatrice)
    {
        if (Calculatrice->objectName().isEmpty())
            Calculatrice->setObjectName("Calculatrice");
        Calculatrice->resize(428, 277);
        centralwidget = new QWidget(Calculatrice);
        centralwidget->setObjectName("centralwidget");
        layoutWidget = new QWidget(centralwidget);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(30, 20, 342, 169));
        gridLayout_2 = new QGridLayout(layoutWidget);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout_2->setContentsMargins(0, 0, 0, 0);
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        pushButtonEffacer = new QPushButton(layoutWidget);
        pushButtonEffacer->setObjectName("pushButtonEffacer");

        gridLayout->addWidget(pushButtonEffacer, 3, 0, 1, 1);

        pushButton2 = new QPushButton(layoutWidget);
        pushButton2->setObjectName("pushButton2");

        gridLayout->addWidget(pushButton2, 2, 1, 1, 1);

        pushButtonDiviser = new QPushButton(layoutWidget);
        pushButtonDiviser->setObjectName("pushButtonDiviser");

        gridLayout->addWidget(pushButtonDiviser, 3, 3, 1, 1);

        pushButton7 = new QPushButton(layoutWidget);
        pushButton7->setObjectName("pushButton7");
        pushButton7->setMinimumSize(QSize(50, 50));

        gridLayout->addWidget(pushButton7, 0, 0, 1, 1);

        pushButtonMutiplier = new QPushButton(layoutWidget);
        pushButtonMutiplier->setObjectName("pushButtonMutiplier");

        gridLayout->addWidget(pushButtonMutiplier, 2, 3, 1, 1);

        pushButton3 = new QPushButton(layoutWidget);
        pushButton3->setObjectName("pushButton3");

        gridLayout->addWidget(pushButton3, 2, 2, 1, 1);

        pushButton8 = new QPushButton(layoutWidget);
        pushButton8->setObjectName("pushButton8");

        gridLayout->addWidget(pushButton8, 0, 1, 1, 1);

        pushButton9 = new QPushButton(layoutWidget);
        pushButton9->setObjectName("pushButton9");

        gridLayout->addWidget(pushButton9, 0, 2, 1, 1);

        pushButton1 = new QPushButton(layoutWidget);
        pushButton1->setObjectName("pushButton1");

        gridLayout->addWidget(pushButton1, 2, 0, 1, 1);

        pushButton5 = new QPushButton(layoutWidget);
        pushButton5->setObjectName("pushButton5");

        gridLayout->addWidget(pushButton5, 1, 1, 1, 1);

        pushButtonSoustraire = new QPushButton(layoutWidget);
        pushButtonSoustraire->setObjectName("pushButtonSoustraire");

        gridLayout->addWidget(pushButtonSoustraire, 1, 3, 1, 1);

        pushButton4 = new QPushButton(layoutWidget);
        pushButton4->setObjectName("pushButton4");

        gridLayout->addWidget(pushButton4, 1, 0, 1, 1);

        pushButton0 = new QPushButton(layoutWidget);
        pushButton0->setObjectName("pushButton0");

        gridLayout->addWidget(pushButton0, 3, 1, 1, 1);

        pushButtonEgal = new QPushButton(layoutWidget);
        pushButtonEgal->setObjectName("pushButtonEgal");

        gridLayout->addWidget(pushButtonEgal, 3, 2, 1, 1);

        pushButtonAdditionner = new QPushButton(layoutWidget);
        pushButtonAdditionner->setObjectName("pushButtonAdditionner");

        gridLayout->addWidget(pushButtonAdditionner, 0, 3, 1, 1);

        pushButton6 = new QPushButton(layoutWidget);
        pushButton6->setObjectName("pushButton6");

        gridLayout->addWidget(pushButton6, 1, 2, 1, 1);


        gridLayout_2->addLayout(gridLayout, 1, 0, 1, 1);

        lineEditAfficheur = new QLineEdit(layoutWidget);
        lineEditAfficheur->setObjectName("lineEditAfficheur");
        lineEditAfficheur->setStyleSheet(QString::fromUtf8("background-color: rgb(143, 240, 164);"));
        lineEditAfficheur->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);
        lineEditAfficheur->setReadOnly(true);

        gridLayout_2->addWidget(lineEditAfficheur, 0, 0, 1, 1);

        Calculatrice->setCentralWidget(centralwidget);
        menubar = new QMenuBar(Calculatrice);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 428, 20));
        Calculatrice_2 = new QMenu(menubar);
        Calculatrice_2->setObjectName("Calculatrice_2");
        Calculatrice->setMenuBar(menubar);
        statusbar = new QStatusBar(Calculatrice);
        statusbar->setObjectName("statusbar");
        Calculatrice->setStatusBar(statusbar);

        menubar->addAction(Calculatrice_2->menuAction());

        retranslateUi(Calculatrice);

        QMetaObject::connectSlotsByName(Calculatrice);
    } // setupUi

    void retranslateUi(QMainWindow *Calculatrice)
    {
        Calculatrice->setWindowTitle(QCoreApplication::translate("Calculatrice", "Calculatrice", nullptr));
        pushButtonEffacer->setText(QCoreApplication::translate("Calculatrice", "C", nullptr));
        pushButton2->setText(QCoreApplication::translate("Calculatrice", "2", nullptr));
        pushButtonDiviser->setText(QCoreApplication::translate("Calculatrice", "/", nullptr));
        pushButton7->setText(QCoreApplication::translate("Calculatrice", "7", nullptr));
        pushButtonMutiplier->setText(QCoreApplication::translate("Calculatrice", "*", nullptr));
        pushButton3->setText(QCoreApplication::translate("Calculatrice", "3", nullptr));
        pushButton8->setText(QCoreApplication::translate("Calculatrice", "8", nullptr));
        pushButton9->setText(QCoreApplication::translate("Calculatrice", "9", nullptr));
        pushButton1->setText(QCoreApplication::translate("Calculatrice", "1", nullptr));
        pushButton5->setText(QCoreApplication::translate("Calculatrice", "5", nullptr));
        pushButtonSoustraire->setText(QCoreApplication::translate("Calculatrice", "-", nullptr));
        pushButton4->setText(QCoreApplication::translate("Calculatrice", "4", nullptr));
        pushButton0->setText(QCoreApplication::translate("Calculatrice", "0", nullptr));
        pushButtonEgal->setText(QCoreApplication::translate("Calculatrice", "=", nullptr));
        pushButtonAdditionner->setText(QCoreApplication::translate("Calculatrice", "+", nullptr));
        pushButton6->setText(QCoreApplication::translate("Calculatrice", "6", nullptr));
        Calculatrice_2->setTitle(QCoreApplication::translate("Calculatrice", "Calculatrice", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Calculatrice: public Ui_Calculatrice {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CALCULATRICE_H
