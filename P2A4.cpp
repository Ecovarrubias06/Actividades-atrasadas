//Eduardo Covarrubias Martinez
//ID:00605127
//Tecnologias de la informacion y negocios digitales

#include <iostream>
#include <string>

using namespace std;

int main() {
    string nombre, apellidos;

    cout << "Ingresa tu nombre:  ";
    cin >> nombre;
    cin.ignore();

    cout << "Ingresa tu apellido:   ";
    getline(cin, apellidos);

    cout << "Hola " << nombre << "  " << apellidos << ", mucho gusto!" << endl;

    string description, lugar;
    int tiempo;
    cout << "Ingresa el lugar de origen: ";
    getline(cin, lugar);

    cout << "Ingresa el tiempo que has vivido ahi: ";
    cin >> tiempo;

    description = "No conozco " + lugar + " pero creo que seria muy bonito " + " visitar por que has vivido " + to_string(tiempo) + " años";
    cout << description << endl;

    cout << "Tu nombre" << nombre << " tiene" << nombre.length() << " caracteres\n";
    cout << "Tu apellido " << apellidos << " tiene " << apellidos.length() << " caracteres\n";
    cout << "La descripcion " << description << " tiene " << description.length() << " caracteres\n";

    cout << nombre[0] << endl;
    cout << nombre[1] << endl;
    cout << nombre[2] << endl;

    for (int i = 0; i < lugar.length(); i++) {
        cout << lugar[i] << endl;
    }
    cout << endl;

    for (int i = lugar.length() - 1; i >= 0; i--) {
        cout << lugar[i] << endl;
    }
    cout << endl;

    return 0;

}