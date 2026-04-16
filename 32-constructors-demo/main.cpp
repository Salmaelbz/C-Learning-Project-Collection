les constructeurs (il y a 3 types)
par défaut:
    point::point()
    {x=0; y=0;}
paramétré:
    point::point(float abs, float ord)
    {x=abs; y=ord;}
par recopie:
    point::point(point& p)
    {x=p.x; y=p.y;}

point p1; //création de l'objet p1 par appel du constructeur par défaut
point p2(24, 30)//création de l'objet p2 par appel du constructeur paramétré
point p3(p2)//création de l'objet p3 par appel du constructeur par recopie(recopie de p2)
point p3=p2;
////////////////////////////////////////////////////////////////////////////////////////////
Destructeur

point::~point()
{cout<<"supression d'un point\n";}
main()
{
    point X(2018, 2019);
    X.affiche();}
