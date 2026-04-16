#include <iostream>
using namespace std;
void echange (int &n1, int &n2)
{
    int temp = n1;
        n1 = n2;
        n2 = temp;
}
 main()
{ int i = 2, j = 3;
    echange( i, j);
    cout << " i = " << i << " j = " << j << endl;
}
