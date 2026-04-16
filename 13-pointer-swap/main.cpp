#include <iostream>

using namespace std;
void echange (int* a, int* b)
{
    int temp = *a;
        *a = *b;
        *b = temp;
}
 main()
{ void echange ( int*, int*);
int x = 3, y = 7;
echange (&x, &y);
    cout << "apres echange x = " << x << " y = " << y;
}

