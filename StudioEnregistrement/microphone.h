#ifndef MICROPHONE_H
#define MICROPHONE_H

#include "tabledemixage.h"
#include "capsule.h"

using namespace std;

class Microphone
{
private:
    Capsule laCapsule;
    const TableDeMixage& laTable;
public:
    Microphone(const TableDeMixage& _laTable, const float _sensibilite);
    void Enregistrer();
};

#endif // MICROPHONE_H
