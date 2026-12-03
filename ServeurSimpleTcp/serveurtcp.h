#ifndef SERVEURTCP_H
#define SERVEURTCP_H

#include <QWidget>
#include <QTcpServer>
#include <QTcpSocket>
#include <QString>
#include <QDebug>

QT_BEGIN_NAMESPACE
namespace Ui {
class ServeurTcp;
}
QT_END_NAMESPACE

class ServeurTcp : public QWidget
{
    Q_OBJECT

public:
    explicit ServeurTcp(QWidget *parent = nullptr);
    ~ServeurTcp() override;
    //void LancerServeur(quint16 _port);

private slots:
    void on_pushButtonLancer_clicked();
    void on_pushButtonQuitter_clicked();

    void onQTcpServer_NewConnection();
    void onQTcpSocket_Disconnected();
    void onQTcpSocket_ReadyRead();
    void onQTcpSocket_ErrorOccurred(QAbstractSocket::SocketError _socketError);


private:
    Ui::ServeurTcp *ui;
    QTcpServer *serveur;
    QTcpSocket *client;
};
#endif // SERVEURTCP_H
