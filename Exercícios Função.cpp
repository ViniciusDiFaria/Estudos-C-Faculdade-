/*#include <iostream>

using namespace std;

void oi(char inic1, char inic2){
    cout << "Oi, " << inic1 << inic2 << "!" << endl;
}

int main(){

    char primeiro, segundo;

    cout << "Insira as duas iniciais do seu nome: ";
    cin >> primeiro >> segundo;

    oi(primeiro, segundo);

    return 0;
}

#include <iostream>

using namespace std;

int quadrado(int n){
    return n * n;
}

int main(){

    int s1, s2, s3;
    cout << "Entre com tres numeros inteiros: ";
    cin >> s1 >> s2 >> s3;

    if (s1 > 0 && s2 > 0 && s3 > 0 &&
        (quadrado(s1) + quadrado(s2) == quadrado(s3) ||
        quadrado(s2) + quadrado(s3) == quadrado(s1) ||
        quadrado(s3) + quadrado(s1) == quadrado(s2)))
    {
        cout << " " << s1 << " " << s2 << " " << s3
            << " podem formar um triangulo reto\n";
    }
    else{
        cout << " " << s1 << " " << s2 << " " << s3
            << " nao podem formar um triangulo reto\n";
    }

    return 0;
}

#include <iostream>

using namespace std;

void exibir_Tabuada(int n){
    for (int i = 1; i <= 10; i++)
    {
        cout << n << " x " << i << " = " << n * i << endl;
    }
    
}

int main(){
    
    int num;
    
    cout << "Insira o numero que deseja ver a tabuada: ";
    cin >> num;

    exibir_Tabuada(num);

    return 0;
}

#include <iostream>

using namespace std;

double calcular_Media(double nota1, double nota2, double nota3){
    return (nota1 + nota2 + nota3) / 3;
}

int main(){

    double n1, n2, n3, media;


    cout << "Entre com as tres notas: ";
    cin >> n1 >> n2 >> n3;

    media = calcular_Media(n1, n2, n3);

    cout << "A sua media foi de: " << media << "." << endl;

    return 0;
}

#include <iostream>

using namespace std;

void somar(int num1, int num2){
    cout << "A soma de: " << num1 << " + " << num2 << " = " << num1 + num2;
}

int main(){

    int n1, n2;

    cout << "Insira dois numeros inteiros: ";
    cin >> n1 >> n2;

    somar(n1, n2);

    return 0;
}

#include <iostream>

using namespace std;

void impar_Par(int n){
    if (n % 2 == 0)
    {
        cout << "Par!";
    } else{
        cout << "Impar!";
    }
    
}

int main(){

    int n1;

    cout << "Insira um numero inteiro: ";
    cin >> n1;

    impar_Par(n1);

    return 0;
}*/

#include <iostream>

using namespace std;

int maior_Resultado(int vetor[5]){
    
    int maior = vetor[0];

    for (int i = 1; i < 5; i++)
    {
        if (vetor[i] > maior)
        {
            maior = vetor[i];
        }   
    }
    
    return maior;
}

int main(){

    int numeros[5] = {3, 12, 10, 11, 15};

    int maior_Numero;

    maior_Numero = maior_Resultado(numeros);

    cout << "O maior numero do vetor = " << maior_Numero;

    return 0;
}