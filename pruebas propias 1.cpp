#include <iostream>
#include <string>
#include <limits>
using namespace std;
class utils_functions {
public:
    bool verificar_input_numero(int& letra) {
        if (cin >> letra) {
            return true;
        } else {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return false;
        }
    }
    bool verificar_rango_correcto(int letra) {
        return letra >= 1 && letra <= 26;
    }
    char obtener_mayuscula(int letra) {
        return 'A' + (letra - 1);
    }
    char obtener_minuscula(int letra) {
        return 'a' + (letra - 1);
    }
};

//creo que voy a necesitar ayuda de alguien, pero me rehuso a hacer el codigo con IA
//me parece que Julian seria tipazo para ayudarme
//estara ocupado?

int main () { 

   int letra; 
   bool asci_valido = false;
   utils_functions utils;

do {

    cout <<"ingrese un numero para obtener la letra deseada del ASCII" <<endl;

    if (!utils.verificar_input_numero(letra)) {
        continue;
    }

    if (!utils.verificar_rango_correcto(letra)) {
        continue;
    }

    asci_valido = true; 
    
} while (!asci_valido);

char resultado_mayusculas = utils.obtener_mayuscula(letra);
char resultado_minusculas = utils.obtener_minuscula(letra);

cout << "Letra encontrada en mayuscula: " << resultado_mayusculas << endl;
cout << "Letra encontrada en minuscula: " << resultado_minusculas << endl;

}