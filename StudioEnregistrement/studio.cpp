#include "studio.h"

using namespace std;

Studio::Studio(const int _nbPistes) :
    laTable(_nbPistes)
{
    micro1 = new Microphone( laTable, 0.5);
    micro2 = new Microphone( laTable, 0.8);
}
Studio::~Studio(){
    delete micro1;
    delete micro2;
}