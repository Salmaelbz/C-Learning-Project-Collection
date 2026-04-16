#include <iostream>
#include<conio.h>
using namespace std;
/*
int main()
{
    char * ptChaine;
    ptChaine = "bonjour SMA";
    cout << ptChaine << endl;
    getch();
}*/
/*
int main()
{
    int * TabEntiers ;
    TabEntiers = {1, 2, 3, 4, 5, 6};
    for(int i=0; i<6; i++)
    cout << TabEntiers[i] << endl;
    getch();
}*/
int main()
{
     int * TabEntiers=new int[6];
     for(int i=0; i<6; i++)
     TabEntiers[i]=i+1;
     for(int i=0; i<6; i++)
     cout << TabEntiers[i] << endl;
}
