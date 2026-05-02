#include <iostream>
#include <string>
#include <sstream>

using namespace std;

void validarFEN(string fen) {
    
    if (fen.empty()) {
        cout << "ERROR: La cadena esta vacia." << endl;
        return;
    }

    stringstream ss(fen);
    string segmento;
    int campos = 0;

    
    while (ss >> segmento) {
        campos++;
    }

    cout << "\n--- Resultado de Validacion ---" << endl;
    if (campos == 6) {
        cout << "NOTACION FEN VALIDA." << endl;
        cout << "Se identificaron los 6 campos obligatorios." << endl;
    } else {
        cout << "ERROR: FORMATO FEN INVALIDO." << endl;
        cout << "Campos encontrados: " << campos << " de 6 requeridos." << endl;
        cout << "Asegurate de incluir: piezas, turno, enroque, peon al paso, medio movimiento y turno total." << endl;
    }
}

int main() {
    string entradaUsuario;

    cout << "=== Validador de Formato FEN ===" << endl;
    cout << "Ingrese la cadena FEN completa: " << endl;
    
    getline(cin, entradaUsuario);

    validarFEN(entradaUsuario);

    return 0;
}