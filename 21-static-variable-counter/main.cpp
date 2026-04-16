#include <iostream>
#include <stdlib.h>
#include <time.h>
using namespace std;
void incrementer ( float& a, float ajout = 1)
{
    static int Nbr;
    a = a + ajout;
    Nbr++;
    cout << "actuellement " << Nbr << " modifications \n";
}
int main()
{
    float T [ 10 ];
    for ( int i = 0; i < 10; i++)
    /*srand ( time ( NULL ));
    for ( int i = 0; i < 10; i++)
        T [ i ] =  rand ( ) % 2;
    for ( int i = 0; i < 10; i++)
     if ( T [ i ] < 10)*/
        incrementer ( T [ i ], (10 - T [ i ] ) * 0.5 );
}
