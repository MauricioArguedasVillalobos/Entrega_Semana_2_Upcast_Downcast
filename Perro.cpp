#include "Perro.h"

Perro::Perro():Mamifero(){}

Perro::Perro(string nombre, int edad, float peso, bool esViviparo, string alimentacion, string raza):Mamifero(nombre, edad, peso, esViviparo, alimentacion){
    this->raza = raza;
}

string Perro::getRaza(){
    return this->raza;
}

void Perro::setRaza(string raza){
    this->raza = raza;
}

string Perro::toString(){
    stringstream s;
    s << "Nombre: " << getNombre() << endl;
    s << "Edad: " << getEdad() << endl;
    s << "Peso: " << getPeso() << endl;
    s << "Es viviparo: ";
    if(getEsViviparo()){
        s << "Si" << endl;
    }
    else{
        s << "No" << endl;
    }
    s << "Tipo de alimentacion: " << getAlimentacion() << endl;
    s << "Raza: " << getRaza() << endl;
    return s.str();
}

void Perro::ladrar(){
    cout << "Guau guau" << endl;
}

Perro::~Perro(){}
