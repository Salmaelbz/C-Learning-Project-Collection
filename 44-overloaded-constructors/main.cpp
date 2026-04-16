#include <iostream>
#include<string>
using namespace std;
class point
{int x, y;
public :
    point (float abs, float ord){x=abs; y=ord;}
    point (float abs){x=abs; y=0;}
    void affiche () {cout<<"\n point ("<<x<<","<<y<<")";}
    };

int main()
{point a=5; a.affiche();
    return 0;
};
