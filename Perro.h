#pragma once
#include "Mamifero.h"
#include<iostream>
#include<sstream>
using namespace std;

class Perro : public Mamifero{
    private:
        string raza;

    public:
        Perro();
        Perro(string, int, float, bool, string, string);
        string getRaza();
        void setRaza(string);
        string toString();
        void ladrar();
        ~Perro();
};

