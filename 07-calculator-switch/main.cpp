#include <iostream>

using namespace std;

main()
{
    char c; float a, b, res;

    cout << "donner a et b : \n";
    cin >> a >> b;
    cout << "donner l'operation c : ";
    cin >> c;
    switch(c){
    case '+' : res = a + b; break;
    case '-' : res = a - b; break;
    case '*' : res = a * b; break;
    case '/' : res = a / b; break;
    default : cout << " \n c'est pas une operation"; }
    cout << " resultat : " << res;
}
