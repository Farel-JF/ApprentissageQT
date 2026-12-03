#ifndef PANNEAU_H
#define PANNEAU_H

#include <QWidget>
#include <QUdpSocket>
#include <QString>

QT_BEGIN_NAMESPACE
namespace Ui {
class Panneau;
}
QT_END_NAMESPACE

class Panneau : public QWidget
{
    Q_OBJECT

public:
    explicit Panneau(QWidget *parent = nullptr);
    ~Panneau() override;

private:
    Ui::Panneau *ui;
    QUdpSocket * socketClient;

private slots:
    void RecevoirMessage();
};
#endif // PANNEAU_H
