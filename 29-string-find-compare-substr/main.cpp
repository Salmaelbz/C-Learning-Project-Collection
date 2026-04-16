/*#include <iostream>
#include <string>

using namespace std;

int main()
{
    string chaine ="ABCDEFGHIJKLMN";
    chaine.replace (3, 4, "111111");//lwstani kayt7akam fch7al mn character 5aso yt7ayad //dak lowlani kayt7akam f3addad les lettres li 5ashom ybano mn lawal
    cout<< endl<<chaine;
}
*/
#include <iostream>
#include <string>
using namespace std;
string bool_to_str(bool p)
{if(p==true)return("true");else return("false");}
main ()
{string chaine1 ="Bonjour", chaine2 ="SMAS5ll$l^km", s;
cout<<chaine1.find("u");//find sert à determiner le nobre des character trouvé avant le caracter determiner entre parenthèses
cout<<endl<<bool_to_str(chaine1==chaine2);
cout<<endl<<bool_to_str(chaine1<=chaine2);
cout<<endl<<bool_to_str(chaine1>=chaine2);
cout<<endl<<bool_to_str(chaine1!=chaine2);
s=chaine2.substr(3,5); cout<<endl<<s<<endl;//lwl kayn9s lik mn lawal //o tani kayt7akam fch7al mn wa7d yban mn we
s=chaine2.substr(5); cout<<s<<endl;}//combien d'elemenets on peut les éliminer dans le debut de la chaine
