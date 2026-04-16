#include <iostream>
#include <stdio.h>
using namespace std;
#define n 45
 main()
{
    int i=0; //definition d'une variable
    i ++; // instruction
    int j = i; //définition d'une autre variable
    j ++; // instruction
    int somme(int n1, int n2); //déclaration d'une fonction
    printf(" %d + %d = %d \n", i, j, somme(i, j)); //instruction
    cout << "veuillez entrer la valeur de i: ";
    cin >> i;
    const int k = i; //définition d'une constante initialisée on peut utilisé aussi (#defin k 45)
    cout << "k = " << k <<"\n"; //
    cout << " "<<n;
}
int somme (int n1, int n2)
{
    return (n1 + n2);
}
