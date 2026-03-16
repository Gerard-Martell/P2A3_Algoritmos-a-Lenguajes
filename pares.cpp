//Gerard Martell Villalpando
//Id: 00614770
//Ing en Animación Digital

/*
Realizar un programa que imprima los numeros pares comprendidos entre el 1 y el 20.
*/

#include <iostream>
using namespace std;

int main() {
    // Definicion de la variable
    int nroPar;

    // Ciclo for: desde 2 hasta 20, incrementando de 2 en 2
    for (nroPar = 2; nroPar <= 20; nroPar += 2) {
        cout << nroPar << endl;
    }

    return 0;
}