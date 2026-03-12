#include "creation.h"
using namespace std;

President* President::instance = NULL;
President::President()
{
    valeur = 0;
}

President::~President(){}

President* President::getInstance()
{
    if(instance == NULL)
    {
        instance = new President();
    }
    return instance;
}

void President::setA(int n)
{
   valeur = n;
}

int President::getA()
{
    return valeur;
}

int main()
{
    President* si = President::getInstance();

    si -> setA(1);
    cout << "President : " << si->getA() << endl ;
    return 0;
}   