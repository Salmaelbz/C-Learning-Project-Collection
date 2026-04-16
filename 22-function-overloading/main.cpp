#include <iostream>

using namespace std;
void fct ( int )        { cout << "  appel de fonction I \n ";}
void fct ( float )      { cout << " appel de fonction II \n ";}
void fct ( int, float ) { cout << " appel de fonction III \n ";}
void fct ( float, int ) { cout << " appel de fonction IV \n ";}
int main()
{
    int n, p;
    float x, y;
    char c;
    double z;
    fct ( n );
    fct ( x );
    fct ( n, x );
    fct ( x, n );
    fct ( c );
//    fct ( n, p);
//     fct ( n, c );
    fct ( n, z );
//     fct ( z, z );
}
