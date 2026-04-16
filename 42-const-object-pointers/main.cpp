#include <iostream>
using namespace std;
class point
{private :    int x, y;
  public :    point(float abs=0, float ord=0) {x=abs; y=ord;}
              void affiche() const {cout<<"X="<< x << " Y="<< y <<"\n";}
              void deplace(float dx=1, float dy=1){x=x+dx; y=y+dy;}};
/*
point P;//declaration globale d'un objet}

int main()
{const point a(10,20);
 a.affiche();
 point B(4);
//a.deplace(2,6);//--->erreur! car a est constant
P=B;
P.affiche();//affectation entre objets de meme type
P.deplace(2,6);
P.affiche();
return (0);
};
*/
int main()
{point* ptr_point= new point(10,20);
(*ptr_point).affiche();
ptr_point->affiche();
ptr_point->deplace(3,-1);
ptr_point->affiche();
};
