#include <iostream>
#include<string>
using namespace std;
//le constructeur par recopie est present!
class point {int x, y;  //il permet d'affecter un point à un autre, mais
public :                //pas un nombre (dans notre cas 5) à un  point!
    point(float abs, float ord){x=abs; y=ord;}
    point(float abs){x=abs; y=0;}
    point (point& M){x=M.x; y=M.y;}
    void affiche(){cout<<"\n point ("<<x<<","<<y<<")";};
int main()
{
    point a=5; a.affiche();
    return 0;
};
