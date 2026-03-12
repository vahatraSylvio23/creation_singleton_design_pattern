#include "creation.h"
using namespace std;

Processeur* Processeur::instance = NULL;
Processeur::Processeur()
{
    valeur = 0;
}

Processeur::~Processeur(){}
Processeur* Processeur::getInstance()
{
    if(instance == NULL)
    {
        instance = new Processeur();
    }
    return instance;
}

void Processeur::setA(int n)
{
   valeur = n;
}

int Processeur::getA()
{
    return valeur;
}


int main()
{
    Processeur* si = Processeur::getInstance();

    si -> setA(1);
    cout << "Processeur : " << si->getA() << endl ;
    return 0;
}   