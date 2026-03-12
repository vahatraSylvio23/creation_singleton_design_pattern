#include <iostream>
using namespace std;

class Resultat
{
    private:
        static Resultat *instance;
        int valeur;
        Resultat();
   
    public:
        ~Resultat();
        static Resultat* getInstance();
        void setA(int n);
        int getA();
};