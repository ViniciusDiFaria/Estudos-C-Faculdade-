#include <iostream>

using namespace std;

void texto();
void soma(int num1, int num2);
int soma2(int num1, int num2);
void trans(string tra[4]);

int main(){
    
    int resultado = soma2(3, 12);
    string transp[4]={"Carro", "Moto", "Barco", "Aviao"};

    texto();
    
    cout << "Soma dos Valores: " << resultado << endl;

    trans(transp);

    return 0;
}

void texto(){
    cout << "Primeiro Teste!" << endl;
}

void soma(int num1, int num2){
    cout << "Soma dos Valores: " << num1 + num2 << endl;
}

int soma2(int num1, int num2){
    return num1 + num2;
}

void trans(string tra[4]){
    for (int i = 0; i < 4; i++)
    {
        cout << tra[i] << endl;
    }
}