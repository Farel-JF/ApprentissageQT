/********************************************************************************
** Form generated from reading UI file 'serveurtcp.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SERVEURTCP_H
#define UI_SERVEURTCP_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ServeurTcp
{
public:
    QLabel *label;
    QSpinBox *spinBoxPort;
    QPushButton *pushButtonLancer;
    QTextEdit *textEditEtat;
    QPushButton *pushButtonQuitter;
    QLineEdit *lineEdit;

    void setupUi(QWidget *ServeurTcp)
    {
        if (ServeurTcp->objectName().isEmpty())
            ServeurTcp->setObjectName("ServeurTcp");
        ServeurTcp->resize(510, 342);
        label = new QLabel(ServeurTcp);
        label->setObjectName("label");
        label->setGeometry(QRect(70, 40, 71, 16));
        spinBoxPort = new QSpinBox(ServeurTcp);
        spinBoxPort->setObjectName("spinBoxPort");
        spinBoxPort->setGeometry(QRect(160, 40, 81, 23));
        spinBoxPort->setMaximum(9999);
        spinBoxPort->setValue(5555);
        pushButtonLancer = new QPushButton(ServeurTcp);
        pushButtonLancer->setObjectName("pushButtonLancer");
        pushButtonLancer->setGeometry(QRect(250, 40, 201, 23));
        textEditEtat = new QTextEdit(ServeurTcp);
        textEditEtat->setObjectName("textEditEtat");
        textEditEtat->setGeometry(QRect(70, 70, 381, 181));
        pushButtonQuitter = new QPushButton(ServeurTcp);
        pushButtonQuitter->setObjectName("pushButtonQuitter");
        pushButtonQuitter->setGeometry(QRect(70, 290, 381, 23));
        lineEdit = new QLineEdit(ServeurTcp);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setGeometry(QRect(70, 260, 381, 22));

        retranslateUi(ServeurTcp);

        QMetaObject::connectSlotsByName(ServeurTcp);
    } // setupUi

    void retranslateUi(QWidget *ServeurTcp)
    {
        ServeurTcp->setWindowTitle(QCoreApplication::translate("ServeurTcp", "ServeurTcp", nullptr));
        label->setText(QCoreApplication::translate("ServeurTcp", "Port \303\251coute :", nullptr));
        pushButtonLancer->setText(QCoreApplication::translate("ServeurTcp", "Lancer", nullptr));
        pushButtonQuitter->setText(QCoreApplication::translate("ServeurTcp", "Quitter", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ServeurTcp: public Ui_ServeurTcp {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SERVEURTCP_H
