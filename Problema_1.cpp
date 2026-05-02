#include <iostream>
#include <string>
#include <cctype>

using namespace std;

void analizar(string cadena) {
    int balance = 0;
    string resultado = "";

    for (int i = 0; i < cadena.length(); i++) {
        
        if (isspace(cadena[i])) continue;

        // Identificar NÚMEROS 
        if (isdigit(cadena[i])) {
            resultado += "[NUMERO: ";
            while (i < cadena.length() && (isdigit(cadena[i]) || cadena[i] == '.')) {
                resultado += cadena[i++];
            }
            i--; 
            resultado += "] ";
        } 
        // Identificar OPERANDOS 
        else if (isalpha(cadena[i])) {
            resultado += "[OPERANDO: ";
            while (i < cadena.length() && isalnum(cadena[i])) {
                resultado += cadena[i++];
            }
            i--; 
            resultado += "] ";
        }
        // Identificar OPERADORES
        else if (cadena[i] == '+' || cadena[i] == '-' || cadena[i] == '*' || cadena[i] == '/') {
            resultado += "[OPERADOR: ";
            resultado += cadena[i];
            resultado += "] ";
        }
        // Identificar PARÉNTESIS y control de BALANCE
        else if (cadena[i] == '(') {
            resultado += "[PAREN_IZQ: (] ";
            balance++;
        }
        else if (cadena[i] == ')') {
            resultado += "[PAREN_DER: )] ";
            balance--;
        }
        else {
            resultado += "[DESCONOCIDO: ";
            resultado += cadena[i];
            resultado += "] ";
        }
    }

    cout << "\n--- Analisis de la Expresion ---" << endl;
    cout << resultado << endl;
    
    if (balance == 0) {
        cout << "ESTADO: Parentesis balanceados correctamente." << endl;
    } else if (balance > 0) {
        cout << "ESTADO: ERROR - Faltan parentesis de cierre ')'." << endl;
    } else {
        cout << "ESTADO: ERROR - Hay parentesis de cierre ')' de mas." << endl;
    }
}

int main() {
    string expresion;
    cout << "Ingrese la expresion a analizar: ";
    getline(cin, expresion); // Permite ingresar expresiones con espacios

    analizar(expresion);

    return 0;
}