#include "creation.h"
using namespace std;

Ombre* Ombre::instance = NULL;
Ombre::Ombre()
{
    valeur = 0;
}

Ombre::~Ombre(){}

Ombre* Ombre::getInstance()
{
    if(instance == NULL)
    {
        instance = new Ombre();
    }
    return instance;
}

void Ombre::setA(int n)
{
   valeur = n;
}

int Ombre::getA()
{
    return valeur;
}

int main()
{
    Ombre* si = Ombre::getInstance();

    si -> setA(1);
    cout << "Ombre : " << si->getA() << endl ;
    return 0;
}   