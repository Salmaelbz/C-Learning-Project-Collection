#include <iostream>

using namespace std;
void incrementer ( int&a, int ajout = 1)
{
    a = a + ajout;
}
int main()
{
    double x = 3; incrementer(x);
    cout << " x : " << x << endl;
    // dak l'erreur da5l flprogramme
}
