#include <iostream>
using namespace std;

class President
{
    private:
        static President *instance;
        int valeur;
        President();
   
    public:
        ~President();
        static President* getInstance();
        void setA(int n);
        int getA();
};