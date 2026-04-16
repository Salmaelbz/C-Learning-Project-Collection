#include<iostream>
using namespace std;
struct point {char nom; float x; float y;};
void afficher (point p)
{cout<<"Affichage du point de coordonees : "<<p.x<<" et "<<p.y<<endl;}
void DeplacerParAdresse (point* p, float dx, float dy)
{p->x=p->x+dx; p->y=p->y+dy;}
void DeplacerParReference (point& p, float dx, float dy)
{p.x=p.x+dx; p.y=p.y+dy;}

main(){point A; A.x=3.5; A.y=11.9; afficher(A);
DeplacerParAdresse(&A, 1, 4); afficher(A);
DeplacerParReference(A, -1, -4); afficher(A);}
