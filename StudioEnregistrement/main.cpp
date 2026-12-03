#include <iostream>
#include "tabledemixage.h"
#include "microphone.h"
#include "capsule.h"
#include "studio.h"

using namespace std;

int main()
{
    cout << "--- Initialisation du Studio ---" << endl;
    Studio MonStudio(2);

    // Capsule maCapsule(1.2f);
    // TableDeMixage maTable(1);
    // Microphone monMicro1(2);
    // Microphone monMicro2(3);

    return 0;
}
