#include <iostream>
using namespace std;
void produit (int e, float r, float &p)
{p = e * r;}

int main()
{
    float e, r, p;
    cout << "saisir deux reels : " << endl;
   cin >> e;   cin >> r;
   produit (e, r, p);
   cout << e << " * " << r << " = " << p << endl;
}
