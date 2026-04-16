#include <iostream>
#include<string>
using namespace std;
const int Nbr_colonnes=4;
typedef char ligne[Nbr_colonnes];

int main()
{ligne* M= new ligne[2]; int* X=new int(2015);
M[0][0]='S'; M[0][1]='M';M[0][2]='A'; M[0][3]='\0';
M[1][0]='S'; M[1][1]='M';M[1][2]='I'; M[1][3]='\0';
    cout <<M<< endl<<M[0]<<endl;
char N[2][4]={{'S','M', 'A','\0'},{'S','M', 'I','\0'}};
cout <<N<<endl<<N[0]<<endl;
delete X; delete [] M; //delete [] N;
cout <<M<<endl<<M[0]<<endl<<*X;
}
