
#include <iostream>

using namespace std;
double somme (double x, double y)
{
    return (x + y);
}
int main()
{
    float s; int a, b;
    cout << "enter a : ";
    cin >> a;
    cout << "enter b : ";
    cin >> b;
    s = somme(a, b);
    cout << "somme = " << s;
}
