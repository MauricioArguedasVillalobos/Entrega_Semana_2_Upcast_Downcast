#pragma once
#include"Animal.h"
#include<iostream>
#include<sstream>
using namespace std;

class Mamifero : public Animal {
    protected:
        bool esViviparo;
        string alimentacion;

    public:
        Mamifero();
        Mamifero(string, int, float, bool, string);
        bool getEsViviparo();
        string getAlimentacion();
        void setEsViviparo(bool);
        void setAlimentacion(string);
        virtual string toString();
        ~Mamifero();
};
