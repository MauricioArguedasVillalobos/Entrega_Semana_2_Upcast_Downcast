#include"Perro.h"
#include<iostream>
using namespace std;

int main(){
    cout << "-------------Demostracion de Upcast---------------" << endl << endl;
    Perro* perro1 = new Perro("Jack", 10, 2.5, true, "Omnivoro", "Chiguagua");
    cout << perro1->toString() << endl;
    cout << "--------------------------------------------" << endl << endl;
    Mamifero* mamifero1 = perro1;
    cout << mamifero1->toString() << endl << endl;
    cout << "--------------------------------------------" << endl << endl;
    Perro* perro2 = new Perro ("Firulais", 5, 4.5, true, "Omnivoro","Hosky Siberiano");
    cout << perro2->toString() << endl << endl;
    cout << "--------------------------------------------" << endl << endl;
    Animal* animal1 = perro2;
    cout << animal1->toString() << endl << endl;
    cout << "--------------------------------------------" << endl << endl;

    cout << "-------------Demostracion de Downcast---------------" << endl << endl;
    Animal* animal2 = new Perro("Fido", 7, 7.5, true, "Omnivoro","Doberman");
    Perro* perro3 = dynamic_cast<Perro*>(animal2);
    if (perro3 != nullptr){
        cout << "El perro hace: ";
        perro3->ladrar();
    }
    else{
        cout << "Este animal no es un perro" << endl;
    }
    cout << "--------------Caso fallido----------------" << endl << endl;
    Animal* animal3 = new Animal("Monchito",10,5.5);
    Perro* perro4 = dynamic_cast<Perro*>(animal3);
    if (perro4 != nullptr){
        cout << "El perro hace: ";
        perro4->ladrar();
    }
    else{
        cout << "Este animal no es un perro" << endl;
    }

    delete perro1;
    delete perro2;
    delete animal2;
    delete animal3;

    return 0;
}