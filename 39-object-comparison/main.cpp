#include <iostream>
#include <string>
using namespace std;
class point
{private :
    int x, y;
public :
    point (float abs, float ord)
    {x=abs; y=ord;}
    bool estEgal(point);
};
bool point::estEgal(point A)
{return ((*this).x==A.x && (*this).y==A.y);}
int main()
{
    point M(10,20),N(10,21);
    cout<<M.estEgal(N);
    return (0);
};
