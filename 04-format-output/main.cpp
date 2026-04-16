#include<iostream>
#include <iomanip>
using namespace std;
#define n 67
int main()
{
    int i = 45231;
    float p = 172.12345;
    double t= 45.12345;
    cout<<setw(9)<< setfill('*')<<i<<"\n"
    <<setw(15)<<setfill('X')<<n<<"\n"
    <<setfill('X')<<setw(15)<<p<<endl
    /*setw kat7kam la taille b point b wra lvergule bkolchi+kat7km ga3 dakchi li 9damha f7al setfill sf 39li dy3ti fiha bzzf dlw9t*/
    <<setw(10)<<p<<endl ;
     cout<<fixed<<setprecision(8)<<p<<endl;
    cout<<fixed<<setprecision(74)<<t<<endl;

}
