#include <iostream>
#include <cmath>
using namespace std;
class point
{private : int x, y;
public :
    point (float abs=0, float ord=0)
    {x=abs; y=ord;}
    void affiche()
    {cout<<"X="<< x <<" Y="<< y << "\n";}
    point plusProcheAOrigine(point B)
    {if(pow(x,2)+pow(y,2)>pow(B.x, 2)+pow(B.y, 2))
    return(B);
    else return (*this);}
};
int main()
{
   point M(10,20), N(12, 16), c;
   c=M.plusProcheAOrigine(N);
   c.affiche(); return(0);
};
