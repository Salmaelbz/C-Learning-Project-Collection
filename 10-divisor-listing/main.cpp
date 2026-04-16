#include <iostream>
using namespace std;
int main()
{
    int m;
    cout << "Donner m > 0 : " ;
    cin >> m;
    for ( int i = -1 * m; i <= m; i++)
    {
        if ( i == 0 ) continue;
        if ( m %i == 0 )
            cout << i << "est un diviseur \n";
    }

}
