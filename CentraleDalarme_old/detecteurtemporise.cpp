#include "detecteurtemporise.h"
#include <iostream>
#include <QMessageBox>

using namespace std;

DetecteurTemporise::DetecteurTemporise()
{
    cout << "détecteur temporisé" << endl;
    connect(timerIntrus,&QTimer::timeout,this,&DetecteurTemporise::onTimerIntrus_timeout);
    timerIntrus->setSingleShot(true);
}

void DetecteurTemporise::on_pushbuttonIntrus_clicked()
{
    timerIntrus->start(3000);
}

void DetecteurTemporise::onTimerIntrus_timeout()
{
    QMessageBox messageDetecter;
    messageDetecter.setText("Intrus détecté");
    messageDetecter.exec();

}
