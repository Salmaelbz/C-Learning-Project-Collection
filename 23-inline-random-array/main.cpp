#include <iostream>

using namespace std;
#include<time.h>
#include<stdlib.h>
inline int fct ( int a )
{
    int x = a * a;
    if (x>1000)
        return (x/2);
    else return (x);
}
int main()
{
    int T[1000], s=0; srand(time(NULL));
    for(int i=0; i<1000; i++)
    {T[i]=rand();}
    for(int i=0; i<1000; i++)
    {T[i]=fct(T[i]);}//La ligne 12 est equivalene aux lignes 14, 15, 16
    for(int i=0; i<1000; i++)
    {int y=T[i]*T[i];
     if(y>1000)
        T[i]=y/2;
     else T[i]=y;
     }

}
