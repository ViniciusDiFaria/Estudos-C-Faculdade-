/*#include <iostream>

using namespace std;

void trocar_Valores(int *a, int *b){
    int temp = *a; //Armazena o VALOR de *a na variável temp
    *a = *b; //Passa o valor de *b para *a
    *b = temp; //Passa o valor da variável temp para *b
}

int main(){
    int n1, n2;

    cout << "Digite o primeiro valor: ";
    cin >> n1;
    cout << "Digite o segundo valor: ";
    cin >> n2;

    //Exibir os valores ANTES da troca
    cout << "Valores antes das trocas: " << endl;
    cout << "Valor de n1 = " << n1 << endl;
    cout << "Valor de n2 = " << n2 << endl;
    cout << "Endereço antes das trocas: " << endl;
    cout << "Endereço de n1 = " << &n1 << endl;
    cout << "Endereço de n2 = " << &n2 << endl;

    //Usar a função para trocar o VALOR de n1 e n2
    trocar_Valores(&n1, &n2);

    cout << "Valores antes das trocas: " << endl;
    cout << "Valor de n1 = " << n1 << endl;
    cout << "Valor de n2 = " << n2 << endl;
    cout << "Endereço antes das trocas: " << endl;
    cout << "Endereço de n1 = " << &n1 << endl;
    cout << "Endereço de n2 = " << &n2 << endl;

    return 0;
}*/

#include <iostream>

using namespace std;

int main(){

    int n1 = 10;
    int *ptr;

    ptr = &n1;

    cout << ptr;
    cout << *ptr;

    return 0;
}