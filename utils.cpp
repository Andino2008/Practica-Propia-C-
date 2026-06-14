#include <iostream>
#include <string>
#include <limits>
using namespace std;

// Funciones auxiliares para cifrado Cesar
class utils_functions {
public:
    // Comprobacion de que sea un numero entero
    bool verificar_input_numero (int &pos) {
        if (!(cin >> pos)) {
            cout << "Unicamente se aceptan numeros enteros" << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return false;
        }
        return true;
    }

    // Validar numero entre rango
    bool verificar_rango_correcto (int &pos) {
        if ((pos < 0) || (pos > 25)) {
            cout << "Unicamente pueden ser numeros entre 0 y 25" << endl;
            return false;
        }
        return true;
    }

    //declara como cadena el arreglo abecedario_minuscula, yendo desde el 0 (A), hasta el 26 (Z)
    //En ASCII, A es 65, entonces por cada iteracion aumentara.
    char obtener_mayuscula(int pos) {
        char abecedario_mayuscula[26];
        for (int i=0; i<26; i++) { //el bucle empieza desde cero, tomando A primero.
            abecedario_mayuscula[i] = 65 + i;
        }
        return abecedario_mayuscula[pos];
    }

    //declara como cadena el arreglo abecedario_minuscula, yendo desde el 0 (A), hasta el 26 (Z)
    //En ASCII, a es 97, entonces por cada iteracion aumentara.
    char obtener_minuscula(int pos) {
        char abecedario_minuscula[26]; 
        for (int x=0; x<26; x++) {
            abecedario_minuscula[x] = 97 + x;
        }
        return abecedario_minuscula[pos];
    }

};