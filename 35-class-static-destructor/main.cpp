#include <iostream>

using namespace std;
 class point
 {
 private :
    static int nbPoints;
    float x, y;
 public :
    point(float, float);//constructeur
    ~point ();//destructeur
    void deplace(float, float);
    void affiche();
    static void afficheTotal();
 };
 int point::nbPoints=0;//initialisation obligatoire
 point::point(float abs, float ord)
 {x=abs; y=ord; nbPoints++;}
 point::~point(){nbPoints--;
 cout<<"\n Actuellement reste "<<nbPoints<<" points\n";}
 void point::deplace(float dx, float dy){x=x+dx; y=y+dy;}
 void point::affiche(){cout<<"X="<<x<<" Y="<<y<<"\n";}
 void point::afficheTotal(){cout<<"Nombre Total de points= "<<nbPoints<<endl;}
int main()
{
    point a(5, 2);
    a.affiche();
    a.afficheTotal();
    point* pb=new point(3, 2);
    pb->affiche();
    pb->afficheTotal();
    delete(pb);
    point::afficheTotal();
    cout<<"Au revoir, TD a 13h15";
}
