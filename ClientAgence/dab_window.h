#ifndef DAB_WINDOW_H
#define DAB_WINDOW_H
const int NB_PLACES = 15;

#include <QWidget>
#include <QTcpSocket>
#include <QRadioButton>
#include <QList>
#include <QDataStream>
#include <QBuffer>

#include "vol.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class DAB_Window;
}
QT_END_NAMESPACE

class DAB_Window : public QWidget
{
    Q_OBJECT

public:
    explicit DAB_Window(QWidget *parent = nullptr);
    ~DAB_Window() override;

private slots:
    void on_pushButtonConnexion_clicked();
    void on_pushButtonCommande_clicked();

    void onQComboBox_currentIndexChanged(const int _index);
    void onQTcpSocket_connected();
    void onQTcpSocket_disconnected();
    void onQTcpSocket_readyRead();
    void onQTcpSocket_errorOccurred(const QAbstractSocket::SocketError _socketError);
    void mettreAjourVols(const QList<vol> _lesVols);
    void mettreAjourOccupation(const QList<int> _placesOccupees);
    void demanderPlacesDisponibles(const int _ref);
    void reserver(const int _ref, const int _place,const QString _nom, const QString _prenom,const QString _email);
private:
    Ui::DAB_Window *ui;
    QTcpSocket socketClientAgence;
    QRadioButton places[NB_PLACES];
};
#endif // DAB_WINDOW_H
