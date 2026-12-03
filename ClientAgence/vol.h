#include <QString>
#include <QDataStream>
#ifndef VOL_H
#define VOL_H
struct vol{
    int reference;
    QString denomination;
    friend QDataStream& operator>>(QDataStream& _in, vol& _leVol) {
            _in >> _leVol.reference >> _leVol.denomination;
            return _in;
        }
    friend QDataStream& operator<<(QDataStream& _out, const vol& _leVol) {
           _out << _leVol.reference << _leVol.denomination;
           return _out;
       }
};
#endif // VOL_H
