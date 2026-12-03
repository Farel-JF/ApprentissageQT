#ifndef STUDIO_H
#define STUDIO_H

#include "tabledemixage.h"
#include "microphone.h"

using namespace std;

class Studio
{
private:
    TableDeMixage laTable; // composition
    Microphone* micro1;     // Allocation dynamique
    Microphone* micro2;

public:
    Studio(const int _nbPiste);
    ~Studio();

};

#endif // STUDIO_H
