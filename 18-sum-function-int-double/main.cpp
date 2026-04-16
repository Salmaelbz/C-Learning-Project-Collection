#include <iostream>

using namespace std;

int somme (int x, int y)
{
    return (x + y);
}
int main()
{ float s;
  double a, b;
 cout <<"entrer a : ";
 cin >> a;
    cout << "entrer b : ";
     cin >> b;
    s = somme (a,b);
    cout << "somme = " << s;
}
