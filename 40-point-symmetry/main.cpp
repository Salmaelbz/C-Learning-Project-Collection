#include <iostream>


using namespace std;
class point{
    private:
     int x, y;
    public :
    point (float abs=0, float ord=0)
    {x=abs; y=ord;}
void affiche()
{cout<<"X="<< x <<" Y="<< y <<"\n";}
point creepointSymetriAOrigine(point A);
};
point point::creepointSymetriAOrigine(point A)
{point B(-A.x, -A.y); return B;}

int main()
{point a(10,20), b;//b=creerPointSymetriAOrigine(a); Non!!!!
b=a.creepointSymetriAOrigine(a);
b.affiche();
return (0);
};
