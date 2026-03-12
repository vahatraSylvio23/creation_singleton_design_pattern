#include <iostream>
using namespace std;

class MacAddress
{
    private:
        static MacAddress *instance;
        int valeur;
        MacAddress();

    public:
        ~MacAddress();
        static MacAddress* getInstance();
        void setA(int n);
        int getA();
};