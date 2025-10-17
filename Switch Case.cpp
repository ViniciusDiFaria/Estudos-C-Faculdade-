#include <iostream>

using namespace std;

int main(){

int valor;

cout << "Selecione um transporte: " << endl 
<< "[1] = Carro" << endl
<< "[2] = Moto" << endl
<< "[3] = Aviao" << endl
<< "[4] = Helicoptero" << endl;

cin >> valor;

switch(valor){
    case 1:
    case 2:
        cout << "Tipo do Transporte: Terrestre" << endl;
        switch (valor){
        case 1:
            cout << "Transporte Escolhido: Carro" << endl;
            break;
        case 2:
            cout << "Transporte Escolhido: Moto" << endl;
            break;
        }
        break;
    case 3:
    case 4:
        cout << "Tipo do Transporte: Aereo" << endl;
        switch (valor){
         case 3:
            cout << "Transporte Escolhido: Aviao" << endl;
            break;
        case 4:
            cout << "Transporte Escolhido: Helicoptero" << endl;
            break;
        }
        break;
    default:
        cout << "Valor Invalido!" << endl;
}

cout << "Programa Finalizado!" << endl;

    return 0;
}