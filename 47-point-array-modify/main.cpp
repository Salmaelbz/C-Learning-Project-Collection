#include <iostream>
#include<string>
using namespace std;
class point{
int x, y;
public :
    point (float abs=0, float ord=0){x=abs; y=ord;}
    point (point& M){x=M.x; y=M.y;}
    void modifier (float nouvX, float nouvY){x=nouvX; y=nouvY;}
    void affiche(){cout<<"\n point ("<<x<<","<<y<<")\n";}};
int main()
{
    point courbe[4];
    for(int i=0; i<4; i++)
        courbe[i].modifier(i,i);
    for(int i=0; i<4; i++)
        courbe[i].affiche();
};
