#ifndef DETECTEUR_H
#define DETECTEUR_H

#include <QDialog>
#include <QWidget>
#include <QTimer>

class Centraledalarme;

namespace Ui {
class Detecteur;
}
// De quelle classe hérite la classe Detecteur ? QDialog
class Detecteur : public QDialog
{
    Q_OBJECT

public:
    explicit Detecteur(QWidget *parent = nullptr);
    ~Detecteur();

private slots:
    virtual void on_pushbuttonIntrus_clicked();
    void onIntrus_Detecte();
private:
    Ui::Detecteur *ui;
    QTimer timerDetecte;

};

#endif // DETECTEUR_H
