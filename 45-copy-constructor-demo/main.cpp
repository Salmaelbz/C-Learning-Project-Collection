#include <iostream>
#include <string>
using namespace std;
class point
{int x, y;
public :
    point(float abs, float ord){x=abs; y=ord;}
    point(point& M){x=M.x; y=M.y;}
    void affiche(){cout<<"\n point ("<<x<<","<<y<<")";}};

int main()
{
    point a(10,12); a.affiche();
    point b=a; b.affiche();
    return 0;
};
