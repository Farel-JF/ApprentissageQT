#include <iostream>
#include <QtGlobal>
#include "code.h"

using namespace std;

#define TAILLE_CODE 4

int main(int argc, char *argv[])
{
    Code monCode(TAILLE_CODE);
    quint8 code[TAILLE_CODE]={1,1,4,4};
    quint8 codeAValider[TAILLE_CODE]={1,1,4,4};


    char affichageCode[TAILLE_CODE + 1];
    cout << "Mémoriser :";
    monCode.Memoriser(code);
    cout << endl;

    cout << "Vérification :" ;
    if (monCode.VerifierCode(codeAValider))
    {
        std::cout<<"code ok"<<std::endl;
    }
    else
    {
        std::cout<<"code pas ok"<<std::endl;
    }
    for(int i = 0; i < TAILLE_CODE; i++){
        affichageCode[i] = code[i] + '0';
    }
    cout << "Code Usine :" << affichageCode << endl;
    for(int i = 0; i < TAILLE_CODE; i++){
        affichageCode[i] = codeAValider[i] + '0';
    }
    cout << "Code Utilisateur : " << affichageCode << endl;

    return 0;
}