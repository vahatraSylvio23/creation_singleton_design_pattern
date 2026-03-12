#include "creation.h"
using namespace std;

Ame* Ame::instance = NULL;
Ame::Ame()
{
    valeur = 0;
}

Ame::~Ame(){}
Ame* Ame::getInstance()
{
    if(instance == NULL)
    {
        instance = new Ame();
    }
    return instance;
}

void Ame::setA(int n)
{
   valeur = n;
}

int Ame::getA()
{
    return valeur;
}


int main()
{
    Ame* si = Ame::getInstance();

    si -> setA(1);
    cout << "Ame : " << si->getA() << endl ;
    return 0;
}   