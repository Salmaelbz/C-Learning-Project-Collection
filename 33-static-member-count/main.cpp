#include <iostream>

using namespace std;
class test
{static int NbObjets;
public:
    test();
    void AffichNbObj();
    };
    test::test(){NbObjets++;}
    void test::AffichNbObj()
    {cout<<"Actuellement, le nombre d'objets :"<<NbObjets<<endl;};
    int test::NbObjets=0;
int main()
{ test a;
a.AffichNbObj();
test b, c;
a.AffichNbObj();
c.AffichNbObj();
};
