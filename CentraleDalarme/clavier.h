#ifndef CLAVIER_H
#define CLAVIER_H

#include <QWidget>
#include <QTimer>
#include "centraledalarme.h"


namespace Ui {
class Clavier;
}

class Clavier : public QWidget
{
    Q_OBJECT

public:
    explicit Clavier(QWidget *parent = 0);
    ~Clavier();

private slots:
    void on_pushButtonMarche_clicked();
    void TraiterChiffre();
    void on_pushButtonArret_clicked();
    void onTimerLed_timeout();


private:
    Ui::Clavier *ui;
    QTimer timerLed;
    QTimer timerClavier;

public slots:
   // void onEtatCentraleChange(CentraleDalarme::MODES_DE_MARCHE _mode);
};

#endif // CLAVIER_H