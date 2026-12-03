#include "microphone.h"
#include <iostream>
using namespace std;

Microphone::Microphone(const TableDeMixage &_laTable, const float _sensibilite) :
    laCapsule(_sensibilite),
    laTable(_laTable)
{
    cout << "Constructeur Microphone" << endl;
}

void Microphone::Enregistrer()
{
    return;
}
