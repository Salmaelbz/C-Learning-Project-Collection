/*#include <iostream>
using namespace std;
class etudiant
{private :
    string Nom, Prenom, CodeApoge;
    int NbreMatieres; float* Notes;
public :
    etudiant();
    etudiant(string,string,string,float LesNotes[], int NombreDeNotes);//constructeur
    void affiche();
    void modifierNote(int, float);
};
etudiant::etudiant(){ne fait rien}
void etudiant::modifierNote(int numeroMatiere, float NouvelleNote)
{Notes[numeroMatiere]=NouvelleNote;}
etudiant::etudiant(string A, string B, string C, float LesNotes[], int NombreDeNotes)
{Nom=A; Prenom=B; CodeApoge=C; NbreMatieres=NombreDeNotes;
Notes=new float [NombreDeNotes];
for(int i=0; i<NombreDeNotes; i++)
    Notes[i]=LesNotes[i];}
void etudiant::affiche()
{
    cout<<"==================="<<endl;
    cout<<"Nom="<<Nom<<endl;
    cout<<"Prenom="<<Prenom<<endl;
    cout<<"CodeApoge"<<CodeApoge<<endl;
    cout<<"Ses notes sont:";
    for(int i=0; i<NbreMatieres; i++)
        cout<<Notes[i]<<" ";
        cout<<"\n";
}
int main()
{
   float N[]={19, 19.25, 19.5, 19.75};
   etudiant X("Alim", "Adil", "1234", N, 4);
   X.affiche(); etudiant Y;
   Y=X; Y.affiche();
   X.modifierNote(0, 12.25);
   X.affiche();
   Y.affiche();}
*/#include <iostream>
using namespace std;
class etudiant
{private :
    string Nom, Prenom, CodeApoge; char* Remarque;
public :
    etudiant();
    etudiant(string,string,string,char*);//constructeur
    void ModifRemarque(char NouvRemarque[]){Remarque=NouvRemarque;}
    void affiche();
};
etudiant::etudiant(){/*ne fait rien*/}
etudiant::etudiant(string A, string B, string C, char RQ[])
{Nom=A; Prenom=B; CodeApoge=C; Remarque=RQ;}
void etudiant::affiche()
{cout<<"==================="<<endl;
    cout<<"Nom="<<Nom<<endl;
    cout<<"Prenom="<<Prenom<<endl;
    cout<<"CodeApoge"<<CodeApoge<<endl;
    cout<<"Remarque="<<Remarque<<endl;}
int main()
{
   float N[]={19, 19.25, 19.5, 19.75};
   etudiant X("Alim", "Adil", "1234", "Excellent");
   X.affiche();
   etudiant Y;
   Y=X;
   Y.affiche();
   Y.ModifRemarque("Bon travail");
   Y.affiche();
   X.affiche();}
