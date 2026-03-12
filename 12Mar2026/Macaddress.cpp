#include "creation.h"
using namespace std;

MacAddress* MacAddress::instance = NULL;
MacAddress::MacAddress()
{
    valeur = 0;
}

MacAddress::~MacAddress(){}
MacAddress* MacAddress::getInstance()
{
    if(instance == NULL)
    {
        instance = new MacAddress();
    }
    return instance;
}

void MacAddress::setA(int n)
{
   valeur = n;
}

int MacAddress::getA()
{
    return valeur;
}


int main()
{
    MacAddress* si = MacAddress::getInstance();

    si -> setA(1);
    cout << "MacAddress : " << si->getA() << endl ;
    return 0;
}   