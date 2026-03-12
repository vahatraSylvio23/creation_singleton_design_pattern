#include <iostream>
using namespace std;

class Ame
{
    private:
        static ame *instance;
        int valeur;
        Ame();
   
    public:
        ~Ame();
        static Ame* getInstance();
        void setA(int n);
        int getA();
};