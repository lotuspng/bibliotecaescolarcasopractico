// caso practico de biblioteca, demuestra disponibilidad de libros, si han sido prestados y su autor

#include <string>
#include <iostream>
using namespace std;

class libro {
private:
    string autor;
    string nombre;
    bool disponible;

public:
    libro(string n, string a) {
        nombre = n;
        autor = a;
        disponible = true;
    }

    void prestar() {
        if (disponible) {
            disponible = false;
            cout << "el libro ha sido prestado exitosamente.\n";
        }
        else {
            cout << "el libro ya esta prestado.\n";
        }
    }

    void mostrarInfo() {
        cout << "Titulo: " << nombre << endl;
        cout << "Autor: " << autor << endl;
        cout << "Disponible: " << (disponible ? "Si" : "No") << endl;
        cout << "-------------------" << endl;
    }
};

int main()
{
    libro l1("las flipantes aventuras de jose luis el niño que atraca", "juan luis guerra");
    libro l2("El critiano delincuente", "juan bosch");

    l1.mostrarInfo();
    l1.prestar();
    l1.mostrarInfo();

    l2.mostrarInfo();
    l2.prestar();

    return 0;
}
