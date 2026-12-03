#ifndef CODE_H
#define CODE_H

#include <QDebug>
#include <QString>
#include <QObject>
#include <QtGlobal>

class Code
{
public:
    Code( int _tailleCode);
    ~Code();
    bool VerifierCode(const quint8 *unCode);
    void Memoriser(const quint8 *unCode);
private:
    quint8 *codeUsine;
    quint8 *codeUtilisateur;
    int tailleCode;
};

#endif // CODE_H
