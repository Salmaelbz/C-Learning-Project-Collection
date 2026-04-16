/*#include <iostream>

using namespace std;

int main()
{
    int i = 1;
    int *p1, *p2;
    p1 = &i;
    p2 = p1 + 2;
    printf("p1 = %d \t p2 = %d\n", p1, p2);
}
*/
/*
#include <iostream>
using namespace std;
int main()
{
    double i = 3;
    double *p1, *p2;
    p1 = &i;
    p2 = p1 + 1;
    printf("p1 = %d \t p2 = %d\n", p1, p2);
}*/
/*#include <iostream>
using namespace std;
 #define N 5
    int tab[5] = {1, 2, 6, 0, 7};
main()
{

int *p;
    printf("\n ordre croissant : \n");
    for (p = &tab[0]; p<=&tab[N-1]; p++)
        printf("%d \n ", *p);
    printf("\n ordre decroissant : \n");
    for(p=&tab[N-1]; p>=&tab[0]; p--)
        printf("%d \n", *p);
}
*/
#include<iostream>
using namespace std;
int somme (int a, int b)
{
    return a+b;
}
main()
{
    int x, y;
    cin>>x >>y;
    cout << "somme de : " << x << " et " << y << " est :" << somme(x,y);
}
