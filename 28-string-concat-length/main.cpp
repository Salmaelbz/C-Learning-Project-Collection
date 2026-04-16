#include <iostream>
#include<string>
using namespace std;

int main()
{ string chaine1 = "Bonjour", chaine2 = " SMA S5 ", s;
string chaine3=chaine1 + chaine2; cout<<chaine3;
    cout <<endl<<chaine1.length()<<" et "<<chaine2.size();                  //Length()<=> size()
    cout<<endl<<"La chaine s est de capacite : "<<s.capacity();
    s.reserve(88);
    cout<<endl<<"La chaine s est de capacite : "<<s.capacity();
    chaine2.replace(1, 3," SMI");//lwstani kayt7akam fch7al mn character 5aso yt7ayad //dak lowlani kayt7akam f3addad les lettres li 5ashom ybano mn lawal
    cout<<chaine2;
    }

