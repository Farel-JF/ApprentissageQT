#ifndef CLIENTTCP_H
#define CLIENTTCP_H

#include <QWidget>
#include <QTcpSocket>

QT_BEGIN_NAMESPACE
namespace Ui {
class ClientTcp;
}
QT_END_NAMESPACE

class ClientTcp : public QWidget
{
    Q_OBJECT

public:
    explicit ClientTcp(QWidget *parent = nullptr);
    ~ClientTcp() override;

private slots:
    void on_pushButtonEnvoyer_clicked();

    void on_pushButtonConnexion_clicked();

    void onQTcpSocket_Connected();
    void onQTcpSocket_Disconnected();
    void onQTcpSocket_ReadyRead();
    void onQTcpSocket_ErrorOccurred(QAbstractSocket::SocketError _socketError);

private:
    Ui::ClientTcp *ui;
    QTcpSocket *socket;
};
#endif // CLIENTTCP_H
