#ifndef CLAVIER_H
#define CLAVIER_H

#include <QWidget>
#include <QTimer>
// #include "detecteur.h"
// #include "detecteurtemporise.h"
#include "centraledalarme.h"

QT_BEGIN_NAMESPACE
namespace Ui {

class Clavier;
}
QT_END_NAMESPACE

class Clavier : public QWidget
{
    Q_OBJECT

private:
    Ui::Clavier *ui;
    QTimer timerLed;
    QTimer timerClavier;
    DetecteurTemporise *leDetecteurTempo;
    Detecteur *leDetecteur;
    Centraledalarme *laCentrale;

public:
    explicit Clavier(QWidget *parent = nullptr);
    ~Clavier() override;
private slots:
    void on_pushButtonMarche_clicked();
    void TraiterChiffre();
    void on_pushButtonArret_clicked();
    void onTimerLed_timeout();
    void on_pushButton_2_clicked();
    void on_pushButton_3_clicked();
    void on_pushButton_4_clicked();
    void on_pushButton_5_clicked();

public slots:
    void onEtatCentraleChange(CentraleDalarme::MODES_DE_MARCHE _mode);

};
#endif // CLAVIER_H