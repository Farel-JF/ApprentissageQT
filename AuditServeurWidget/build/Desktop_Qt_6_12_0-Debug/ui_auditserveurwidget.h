/********************************************************************************
** Form generated from reading UI file 'auditserveurwidget.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_AUDITSERVEURWIDGET_H
#define UI_AUDITSERVEURWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_AuditServeurWidget
{
public:
    QWidget *widget;
    QVBoxLayout *verticalLayout_3;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QSpinBox *spinBoxPort;
    QPushButton *pushButtonLancerServeur;
    QVBoxLayout *verticalLayout_2;
    QLabel *label_2;
    QTextEdit *textEditInformations;
    QPushButton *pushButtonQuitter;

    void setupUi(QWidget *AuditServeurWidget)
    {
        if (AuditServeurWidget->objectName().isEmpty())
            AuditServeurWidget->setObjectName("AuditServeurWidget");
        AuditServeurWidget->resize(516, 397);
        widget = new QWidget(AuditServeurWidget);
        widget->setObjectName("widget");
        widget->setGeometry(QRect(10, 20, 491, 341));
        verticalLayout_3 = new QVBoxLayout(widget);
        verticalLayout_3->setObjectName("verticalLayout_3");
        verticalLayout_3->setContentsMargins(0, 0, 0, 0);
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(widget);
        label->setObjectName("label");

        horizontalLayout->addWidget(label);

        spinBoxPort = new QSpinBox(widget);
        spinBoxPort->setObjectName("spinBoxPort");
        spinBoxPort->setMaximum(9999);
        spinBoxPort->setValue(1025);

        horizontalLayout->addWidget(spinBoxPort);


        verticalLayout->addLayout(horizontalLayout);

        pushButtonLancerServeur = new QPushButton(widget);
        pushButtonLancerServeur->setObjectName("pushButtonLancerServeur");

        verticalLayout->addWidget(pushButtonLancerServeur);


        verticalLayout_3->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        label_2 = new QLabel(widget);
        label_2->setObjectName("label_2");

        verticalLayout_2->addWidget(label_2);

        textEditInformations = new QTextEdit(widget);
        textEditInformations->setObjectName("textEditInformations");

        verticalLayout_2->addWidget(textEditInformations);

        pushButtonQuitter = new QPushButton(widget);
        pushButtonQuitter->setObjectName("pushButtonQuitter");

        verticalLayout_2->addWidget(pushButtonQuitter);


        verticalLayout_3->addLayout(verticalLayout_2);


        retranslateUi(AuditServeurWidget);
        QObject::connect(pushButtonQuitter, &QPushButton::clicked, AuditServeurWidget, qOverload<>(&QWidget::close));

        QMetaObject::connectSlotsByName(AuditServeurWidget);
    } // setupUi

    void retranslateUi(QWidget *AuditServeurWidget)
    {
        AuditServeurWidget->setWindowTitle(QCoreApplication::translate("AuditServeurWidget", "Audit Serveur", nullptr));
        label->setText(QCoreApplication::translate("AuditServeurWidget", "Num\303\251ro de port :", nullptr));
        pushButtonLancerServeur->setText(QCoreApplication::translate("AuditServeurWidget", "Lancement serveur", nullptr));
        label_2->setText(QCoreApplication::translate("AuditServeurWidget", "Information :", nullptr));
        pushButtonQuitter->setText(QCoreApplication::translate("AuditServeurWidget", "Quitter", nullptr));
    } // retranslateUi

};

namespace Ui {
    class AuditServeurWidget: public Ui_AuditServeurWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_AUDITSERVEURWIDGET_H
