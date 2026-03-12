#include <iostream>
using namespace std;

class Processeur
{
    private:
        static processeur *instance;
        int valeur;
        Processeur();
   
    public:
        ~Processeur();
        static Processeur* getInstance();
        void setA(int n);
        int getA();
};