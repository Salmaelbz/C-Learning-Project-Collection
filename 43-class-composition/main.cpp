#include <iostream>
using namespace std;
class point
{private :    int x, y;
  public :    point(float abs=0, float ord=0) {x=abs; y=ord;}
              void affiche() {cout<<"\n point("<< x << ","<< y <<")";}};
class pointcol
     { point p ; int couleur;
 public :
    pointcol(float, float, int);
    void affiche();  };

pointcol::pointcol (float abs, float ord, int coul) : p(abs, ord)
{ couleur=coul;}

void pointcol::affiche()
{p.affiche(); cout<<" de couleur:"<<couleur<<endl;}

int main()
{pointcol a(10,20,12); a.affiche();
return(0);
};
