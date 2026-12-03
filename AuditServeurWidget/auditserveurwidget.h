#ifndef AUDITSERVEURWIDGET_H
#define AUDITSERVEURWIDGET_H

#include <QWidget>
#include <QTcpServer>
#include <QTcpSocket>
#include <QString>
#include <QDebug>
#include <QProcess>
#include <QList>
#include <QHostInfo>


QT_BEGIN_NAMESPACE
namespace Ui {
class AuditServeurWidget;
}
QT_END_NAMESPACE

class AuditServeurWidget : public QWidget
{
    Q_OBJECT

public:
    explicit AuditServeurWidget(QWidget *parent = nullptr);
    ~AuditServeurWidget() override;

    void onQTcpServerNewConnection();
    void onQTcpSocketConnected();
    void onQTcpServerAccepteError();
    void onQTcpSocketDisconnected();
    void onQTcpSocketReadyRead();
    void onQTcpSocketErrorOccured(QAbstractSocket::SocketError _socketError);
    void onQTcpSocketStateChanged(QAbstractSocket::SocketState _socketState);
    void onQTcpSocketHostFound();
    void onQTcpSocketBytesWritten(qint64 _bytes);
    void onQTcpSocketAboutToClose();
    void onQProcessReadyReadStandardOutput();

private slots:
    void on_pushButtonLancerServeur_clicked();

private:
    Ui::AuditServeurWidget *ui;

    QTcpServer *socketEcouteServeur;
    QProcess *process;
    QTcpSocket *socketDialogueClient;
    QList<QTcpSocket*> lesClients;
    QList<QProcess*> lesProcess;

};
#endif // AUDITSERVEURWIDGET_H
