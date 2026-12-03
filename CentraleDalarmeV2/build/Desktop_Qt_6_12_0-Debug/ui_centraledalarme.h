/********************************************************************************
** Form generated from reading UI file 'centraledalarme.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CENTRALEDALARME_H
#define UI_CENTRALEDALARME_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_CentraleDalarme
{
public:

    void setupUi(QWidget *CentraleDalarme)
    {
        if (CentraleDalarme->objectName().isEmpty())
            CentraleDalarme->setObjectName("CentraleDalarme");
        CentraleDalarme->resize(800, 600);

        retranslateUi(CentraleDalarme);

        QMetaObject::connectSlotsByName(CentraleDalarme);
    } // setupUi

    void retranslateUi(QWidget *CentraleDalarme)
    {
        CentraleDalarme->setWindowTitle(QCoreApplication::translate("CentraleDalarme", "CentraleDalarme", nullptr));
    } // retranslateUi

};

namespace Ui {
    class CentraleDalarme: public Ui_CentraleDalarme {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CENTRALEDALARME_H
