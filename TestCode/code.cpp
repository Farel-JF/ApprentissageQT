#include "code.h"

Code::Code(int _tailleCode) :
    tailleCode(_tailleCode)
{
    codeUsine = new quint8[tailleCode];
    for(int i = 0; i < tailleCode; i++){
        codeUsine[i]=i+1;
    }
    codeUtilisateur = new quint8[tailleCode];
    for(int i = 0; i < tailleCode; i++){
        codeUtilisateur[i]=i+1;
    }
}

Code::~Code()
{
    delete[] codeUsine;
    delete[] codeUtilisateur;
}

void Code::Memoriser(const quint8 *unCode)
{

    for(int i = 0; i < tailleCode; i++){
        codeUtilisateur[i] = unCode[i];
    }

}
bool Code::VerifierCode(const quint8 *unCode)
{
    bool valCodeUsine = true;
    bool valCodeUtilisateur = true;
    bool valCodeValide=false;
    for(int i = 0; i < tailleCode; i++)
    {
        if(codeUsine[i] != unCode[i] )
        {
            valCodeUsine = false;
        }

        if(codeUtilisateur[i] != unCode[i] )
        {
            valCodeUtilisateur = false;
        }
    }

    if (valCodeUsine || valCodeUtilisateur )
    {
        valCodeValide=true;
    }
    return valCodeValide;
}

