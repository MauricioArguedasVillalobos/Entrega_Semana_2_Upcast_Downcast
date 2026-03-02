#pragma once
#include<sstream>
using namespace std;

class Animal{
    protected:
        string nombre;
        int edad;
        float peso;

    public:
        Animal();
        Animal(string, int, float);
        string getNombre();
        int getEdad();
        float getPeso();
        void setNombre(string nombre);
        void setEdad(int edad);
        void setPeso(float peso);
        virtual string toString();
        virtual ~Animal();
};

