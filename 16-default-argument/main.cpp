#include <iostream>

using namespace std;
 void incrementer (int& a, int ajout = 1)
 {
     a = a + ajout;
 }
 main()
{ int x = 3;
    incrementer (x);
    cout << " x : " << x << endl;
    //x = x - 1;
    incrementer (x, 10);
    cout << " x : " << x << endl;
}
