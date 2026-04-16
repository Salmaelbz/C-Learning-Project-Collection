#include <iostream>
using namespace std;
class point{//point= objet
private:
    int x;
    int y;
public:
    void initialise(int, int);
    void deplace(int, int);
    void affiche();
    };
void point::initialise(int abs, int ord){x=abs; y=ord;}
void point::deplace(int dx, int dy){x=x+dx; y=y+dy;}
void point::affiche(){cout<<"Je suis en "<<x<<" "<<y<<"\n";}
int main()
{
    point a, b;//cette operation est appelé instanciation
    a.affiche();
    a.initialise(5, 2);
    a.affiche();
    a.deplace(-2, 4);
    a.affiche();
    b.initialise(1, -1);
    b.affiche();
}
