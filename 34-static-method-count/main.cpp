#include <iostream>

using namespace std;
class test
{static int NbObjets;
float x;
public:
    test();
    static int GetNbObjets();
    };
    test::test(){NbObjets++;}
    int test::GetNbObjets()
    {return NbObjets;};/*return NbObjets+x n'est pas autorisé!*/
    int test::NbObjets=0;
int main()
{ test a,b,c,d,e;
cout<<"Nombre d'objets de test : ";
cout<<test::GetNbObjets() <<endl;
};

