#include <iostream>
#include<string>
using namespace std;
const int Nbr_colonnes=3;
typedef char ligne[Nbr_colonnes];
int main()
{
    ligne* M=new ligne[2];
    M[0][0]='S'; M[0][1]='M'; M[0][2]='A';
    M[1][0]='S'; M[1][1]='M'; M[1][2]='I';
    cout << M << endl<<M[0]<<endl;
    char N[2][3]={{'S', 'M', 'A'},{'S', 'M', 'I'}};
    cout<<N<<endl<<N[0];
}
