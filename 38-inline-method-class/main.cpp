#include <iostream>

using namespace std;
class point
{private : int x, y;
public :
    point (float abs, float ord)
    {x=abs; y=ord;}
    void deplace (int, int);
    inline void affiche();
};
inline void point::affiche()
{cout<<"X="<< x <<" Y="<< y <<"\n";};
int main()
{point a(10,20);
a.affiche();
return(0);
};
