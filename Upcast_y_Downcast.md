# Downcast y Upcast
En la práctica realizada en semana 2 donde se utilizan estos tipos de relación entre objetos y ejecutada en la Herencia, se realiza un programa donde se pueden visualizar en la práctica ambos 
casos. Se determina una relación de Herencia donde se crea una clase Padre llamada Animal, de ahí se deriva una clase Hija llamada Mamífero y de esta última, una clase Hija llamada Perro.
El programa ejecuta ambos comandos (Upcast y Downcast) para realizar movimiento en los punteros de las distintos objetos creados de las clases, para mostrar el funcionamiento de ambas 
herramientas, llamando métodos de las clases correspondientes y como se realiza de manera segura y correcta (principalmente en Downcast).

## Upcast
El Upcast (conversión ascendente) ocurre cuando convertimos un objeto de una clase derivada o hija en una referencia o puntero a una clase base. En el programa realizado, creamos dos objetos de
la clase Perro, llamados perro1 y perro2, donde aplicamos el Upcast para hacerlos referencias de las clases Padre, donde perro1 se hizo referencia de la clase Mamifero y perro2 se hizo referencia
de la clase Animal.
El Upcast es seguro ya que la clase Perro es heredada de las dos clases anteriores, por tanto, los atributos y métodos también son heredados y por eso, estamos seguros de que el perro es un mamífero
y a su vez, es un aninmal, por lo que la referencia del puntero es correcta ya que se aplica esta lógica a los objetos perro1 y perro2.
- Creamos el perro1.
- Llamamos su método toString() para verificar que el objeto fue creado correctamente, llamando asi un método propio de la clase Perro.
- Creamos un objeto Mamífero llamado mamífero1 como referencia o puntero a perro1.
- Luego, mamifero1 llama al método toString, demostrando el Upcast correctamente implementado debido a que el mamifero1 llama al método que se encuentra en la clase Perro porque es una referencia
a esta clase, a pesar que su creación es de Mamífero.
- Bajo estas mismas explicaciones, se realizó el mismo proceso creando un segundo objeto llamado perro2 y animal1, haciendo este último puntero o referencia de perro2 y llamando sus métodos toString,
mostrando la aplicación del Upcast donde el objeto animal1, el cual llama el método toString implementado en la clase Perro, ya que este es una referencia a perro2.

# Downcast
El Downcast (conversión descendente) ocurre cuando tomamos un puntero o referencia de la clase base y lo convertimos en un puntero o referencia de una clase derivada. El problema presente en el 
Downcast es que la referencia o puntero de la clase base (Animal o Mamifero) no garantiza que el objeto sea de la clase derivada (Perro)
En el mismo programa, se crearon dos objetos Animal, animal2 y animal3, utilizando la función dynamic_cast<> que, en tiempo de ejecución del programa, comprueba que el objetos Animal sea realmente
un perro y devuelce la referencia, en caso contrario, devuelve nullptr. Así, el compilador se asegura que el objeto es de la clase correspondiente, pudiendo acceder a los métods de la clase hija,
en este caso, al método ladrar() de Perro.
