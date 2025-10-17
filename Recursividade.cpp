//Soma Recursiva

/*#include <iostream>

using namespace std;

int soma_Recursiva(int n){
    if (n == 1)
    {
        return 1;
    } else{
        return n + soma_Recursiva(n - 1);
    }
    
}

int main(){

    int num, res;

    cout << "Insira um numero: ";
    cin >> num;

    res = soma_Recursiva(num);

    cout << "A soma de " << num << " ate 1 = " << res << endl;

    return 0;
}

//Fatorial Recursivo

#include <iostream>

using namespace std;

int fatorial(int n){
    if (n == 1)
    {
        return 1;
    }
    else{
        return n * fatorial(n - 1);
    }
}

int main(){

    int valor, res;

    cout << "Insira um nmero para calcular o fatorial: ";
    cin >> valor;

    res = fatorial(valor);

    cout << "o valor da fatorial de " << valor << " = " << res;

    return 0;
}*/

//Fibonacci

#include <iostream>

using namespace std;

int fibonacci(int n){
    if (n == 1 || n == 2)
    {
        return 1;
    }
    else{
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main(){

    int valor;

    cout << "Insira o tamanho do Fibonacci: ";
    cin >> valor;

    for (int i = 0; i < valor; i++)
    {
        cout << fibonacci(i + 1) << " ";
    }
    
    return 0;
}