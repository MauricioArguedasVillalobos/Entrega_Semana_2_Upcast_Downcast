#include "Animal.h"

#include <utility>

Animal::Animal(){
    this->nombre = "";
    this->edad = 0;
    this->peso = 0;
}

Animal::Animal(string nombre, int edad, float peso){
    this->nombre = nombre;
    this->edad = edad;
    this->peso = peso;
}

string Animal::getNombre(){
    return this->nombre;
}

int Animal::getEdad(){
    return this->edad;
}

float Animal::getPeso(){
    return this->peso;
}

void Animal::setNombre(string nombre){
    this->nombre = nombre;
}

void Animal::setEdad(int edad){
    this->edad = edad;
}

void Animal::setPeso(float peso){
    this->peso = peso;
}

string Animal::toString(){
    stringstream s;
    s << "Nombre: " << getNombre() << endl;
    s << "Edad: " << getEdad() << endl;
    s << "Peso: " << getPeso() << endl;
    return s.str();
}

Animal::~Animal(){}