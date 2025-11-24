#include <iostream>
#include "systemtools.h"

using namespace std;

int main() {
    int opcao;
    string texto;

    do {
        cout << "\n=== MENU ===\n";
        cout << "1 - MAIUSCULAS\n";
        cout << "2 - minusculas\n";
        cout << "3 - inverter\n";
        cout << "4 - mascarar email\n";
        cout << "5 - info da DLL\n";
        cout << "0 - sair\n";
        cout << "Escolha: ";
        cin >> opcao;
        cin.ignore();

        if (opcao >= 1 && opcao <= 4) {
            cout << "Digite o texto: ";
            cin >> texto;
        }

        switch (opcao) {
        case 1: cout << toUpper(texto.c_str()) << endl; break;
        case 2: cout << toLower(texto.c_str()) << endl; break;
        case 3: cout << reverseText(texto.c_str()) << endl; break;
        case 4: cout << maskEmail(texto.c_str()) << endl; break;
        case 5: cout << getAppInfo() << endl; break;
        }
    } while (opcao != 0);

    return 0;
}
