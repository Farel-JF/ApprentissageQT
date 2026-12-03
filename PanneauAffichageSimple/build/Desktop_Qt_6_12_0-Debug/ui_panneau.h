/********************************************************************************
** Form generated from reading UI file 'panneau.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PANNEAU_H
#define UI_PANNEAU_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_Panneau
{
public:
    QTextEdit *textEditInformation;

    void setupUi(QWidget *Panneau)
    {
        if (Panneau->objectName().isEmpty())
            Panneau->setObjectName("Panneau");
        Panneau->resize(692, 399);
        textEditInformation = new QTextEdit(Panneau);
        textEditInformation->setObjectName("textEditInformation");
        textEditInformation->setGeometry(QRect(40, 80, 611, 291));

        retranslateUi(Panneau);

        QMetaObject::connectSlotsByName(Panneau);
    } // setupUi

    void retranslateUi(QWidget *Panneau)
    {
        Panneau->setWindowTitle(QCoreApplication::translate("Panneau", "Panneau d'affichege", nullptr));
    } // retranslateUi

};

namespace Ui {
    class Panneau: public Ui_Panneau {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PANNEAU_H
