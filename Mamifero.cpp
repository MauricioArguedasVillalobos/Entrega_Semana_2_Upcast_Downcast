#include "Mamifero.h"

Mamifero::Mamifero():Animal(){}

Mamifero::Mamifero(string nombre, int edad, float peso, bool esViviparo, string alimentacion): Animal(nombre, edad, peso){
    this->esViviparo = esViviparo;
    this->alimentacion = alimentacion;
}

bool Mamifero::getEsViviparo(){
    return this->esViviparo;
}

string Mamifero::getAlimentacion(){
    return this->alimentacion;
}

void Mamifero::setEsViviparo(bool esViviparo){
    this->esViviparo = esViviparo;
}

void Mamifero::setAlimentacion(string alimentacion){
    this->alimentacion= alimentacion;
}

string Mamifero::toString(){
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
    return s.str();
}

Mamifero::~Mamifero(){}