#include <iostream>
#include <conio.h>
#include <stdlib.h>
#include <windows.h>
#include <cstdlib>
using namespace std;
 void creare_lista(int v[100], int &n)
 {int i;
     cin>>n;
     for(i=1;i<=n;i++)
        cin>>v[i];
 }
 void adaugare (int v[], int &n, int val)
 {
     n++;
     v[n]=val;
 }
 void eliminare1 (int v[], int &n)
 {
     int u[n],i;
     for(i=0;i<n;i++)
        u[i]=v[i+1];
        for(i=1;i<n;i++)
        cout<<u[i]<<" ";
 }
 void afisare (int v[], int n)
 {int i;
     for(i=1;i<=n;i++)
        cout<<v[i]<<" ";
 }
 void randomizare (int v[],int n)
 {int N=100,i;
     for (int i = 1; i <=n; i++)
        v[i]=rand() % N;
 }
void eliminare2 (int v[], int &n)
 {
     int u[n],i;
     for(i=1;i<n;i++)
        u[i]=v[i];
        for(i=1;i<n;i++)
        cout<<u[i]<<" ";
 }

 void eliminare3(int v[],int p,int n )
 {
     for(int i = p ; i < n - 1; i ++)
    v[i] = v[i+1];
n --;
 }

 void eliminare4 (int v[],int &n, int x)
 {
     for (int p = n - 1 ; p >= 0 ; p --)
    if(v[p] == x) {
        for(int i = p ; i < n - 1; i ++)
            v[i] = v[i+1];
        n --;
    }
 }



 void adaugare(int s[],int n, int vfs, int val)
 {
     if(vfs<n)
     {vfs++;
     s[vfs]=val;}
     else
        cout<<"stiva plina";

 }



 void eliminare23 (int s[],int n, int & vfs)
 {
     if (vfs>0)
     vfs--;

     else
    cout<<"stiva vida";
 }


 void adaugare_coada(int elem,int v[], int & bc,int n)

 {
if(bc<n)
{
    bc++;
    v[bc]=elem;
}

else
    cout<<"coada plina";
}

void eliminare_coada(int v[],int n,int bc,int & vfc)
{
    if(vfc<n && vfc<=bc)
        vfc++;
    else
    cout<<"NU SE POATE ELIMINA UN ELEMENT";
}


void ecran1(int imputare)

{imputare=getch();
    if (imputare==13)
    {system ("CLS");
 std::cout << R"(
                                        ___  ___ _____ _   _ _____ _   _
                                        |  \/  ||  ___| \ | |_   _| | | |
                                        | .  . || |__ |  \| | | | | | | |
                                        | |\/| ||  __|| . ` | | | | | | |
                                        | |  | || |___| |\  |_| |_| |_| |
                                        \_|  |_/\____/\_| \_/\___/ \___/


)" << '\n';
std::cout << R"(
                                                    1. Lista

                                                    2. Stiva

                                                    3. Coada

                                                    4. Iesire


Introduceti numarul lectiei dorite
)" << '\n';
    }

}
void ecran2(int imputare2, int imputare3, int imputare4 );


void ecran3(int imputare3, int imputare4, int & ok)
{int imputare2;
    cin>>imputare3;
    while(imputare3>=9 || imputare3==0)
        cin>>imputare3;
    if(imputare3==1)
{system ("CLS");
std::cout << R"(
      ___ ___ ___   _   ___ ___   _     _   _ _  _ ___ ___   _    ___ ___ _____ ___
     / __| _ \ __| /_\ | _ \ __| /_\   | | | | \| | __|_ _| | |  |_ _/ __|_   _| __|
    | (__|   / _| / _ \|   / _| / _ \  | |_| | .` | _| | |  | |__ | |\__ \ | | | _|
     \___|_|_\___/_/ \_\_|_\___/_/ \_\  \___/|_|\_|___|___| |____|___|___/ |_| |___|


)" << '\n';
std::cout << R"(
    Listele alocate static sunt implementate prin vectori.

    Prin crearea unei liste intelegem initializarea unui vector ce va memora datele, intr-o ordine anume, pentru ca mai apoi sa fie prefucrate.

    Subprogramul creare_lista, descrsis mai jos efectueaza operatia descrisa anterior, memorand date de tip numeric.

                       void creare_lista(int v[100],n)
                          {int n,i;
                         for(i=1;i<=n;i++)
                          cin>>v[i];
                            }

Pentru testarea acestuia apasati tasta 1.
)" << '\n';
 int i,optiune1,n,v[100];
 cin>>optiune1;
 if(optiune1==1)
 {
     cout<<"Numarul valorilor dorite este  ";
     cin>>n;
     cout<<"Introduceti valori:"<<endl;
     creare_lista(v,n);
 }
 else
    for(i=1;i<=100;i++)
    v[i]=0;
}
if (imputare3==4)
{system ("CLS");
std::cout << R"(
  ___ _    ___ __  __   ___ ___ ___ __  __ _   _ _   _   _ ___   ___ _    ___ __  __ ___ _  _ _____
 | __| |  |_ _|  \/  | | _ \ _ \_ _|  \/  | | | | | | | | |_ _| | __| |  | __|  \/  | __| \| |_   _|
 | _|| |__ | || |\/| | |  _/   /| || |\/| | |_| | |_| |_| || |  | _|| |__| _|| |\/| | _|| .` | | |
 |___|____|___|_|  |_| |_| |_|_\___|_|  |_|\___/|____\___/|___| |___|____|___|_|  |_|___|_|\_| |_|


)" << '\n';
    std::cout << R"(
Prin eliminarea primului element al listei intelegem transcrierea valorilor deja existente incepand cu pozitia 1, pentru vectorul
indexat de la 0, respectiv 2, pentru vectorul indexat de la 1.

Urmatorul subprogram efecueaza tocmai aceasta operatie:

  void eliminare1 (int v[], int &n)
 {
     int u[n];
     for(i=1;i<n;i++)
        u[i]=v[i+1];
        for(i=1;i<n;i++)
            cout<<u[i]<<" ";
 }


Pentru a testa programul apasati tasta 1.
)" << '\n';
int optiune1;
int v[5],n=4,u[4];
cin>>optiune1;
if(optiune1==1)
{
    system ("CLS");
    std::cout << R"(
Se da vectorul v[]= 1 2 3 4

Dupa apelarea functiei acesta devine

)" << '\n';
v[1]=1;
v[2]=2;
v[3]=3;
v[4]=4;
eliminare1(v,n);
}


}

if(imputare3==2)
{system ("CLS");
std::cout << R"(
       _   ___   _  _   _  ___   _   ___ ___   _     _   _ _  _ _   _ ___   ___ _    ___ __  __ ___ _  _ _____
      /_\ |   \ /_\| | | |/ __| /_\ | _ \ __| /_\   | | | | \| | | | |_ _| | __| |  | __|  \/  | __| \| |_   _|
     / _ \| |) / _ \ |_| | (_ |/ _ \|   / _| / _ \  | |_| | .` | |_| || |  | _|| |__| _|| |\/| | _|| .` | | |
    /_/ \_\___/_/ \_\___/ \___/_/ \_\_|_\___/_/ \_\  \___/|_|\_|\___/|___| |___|____|___|_|  |_|___|_|\_| |_|



)" << '\n';
     std::cout << R"(
    Adaugarea unui element intr-o lista inseamna marirea dimensiunii logice n a acesteia si memorarea in ultimul element a noii valori.

    Urmatorul subprogram adauga o valoare intr-un vector indexat de la 1

    n++;
    v[n]=val;

Pentru testarea acestuia apasati tasta 1.)" << '\n';
int optiune1,val,v[4],i,n=4;
cin>>optiune1;
if(optiune1==1)
{
   std::cout << R"( Se da vectorul v cu patru elemente: v[]= 1 2 3 4

Introduceti valoarea dorita a fi adaugata:
)" << '\n';
cin>>val;
v[1]=1;
v[2]=2;
v[3]=3;
v[4]=4;
adaugare(v,n,val);
cout<<"Tabloul devine"<<endl;
cout<<endl;
for(i=1;i<=n;i++)
    cout<<v[i]<<" ";
}
}


if(imputare3==3)
{system ("CLS");
std::cout << R"(
    _   ___ ___ ___   _   ___ ___   _     ___ _    ___ __  __   _    ___ ___ _____ ___ ___
   /_\ | __|_ _/ __| /_\ | _ \ __| /_\   | __| |  | __|  \/  | | |  |_ _/ __|_   _| __|_ _|
  / _ \| _| | |\__ \/ _ \|   / _| / _ \  | _|| |__| _|| |\/| | | |__ | |\__ \ | | | _| | |
 /_/ \_\_| |___|___/_/ \_\_|_\___/_/ \_\ |___|____|___|_|  |_| |____|___|___/ |_| |___|___|




)" << '\n';
std::cout << R"(
     Aceasta se poate realiza prin intermediului urmatorului subprogram:

               void afisare (int v[], int n)
                {
                    for(i=1;i<=n;i++)
                     cout<<v[i]<<" ";
                }


Pentru testarea acestui apasati tasta 1.)" << '\n';
int optiune1,n;
cin>>optiune1;
if(optiune1==1)
{system ("CLS");
   cout<<"Alegeti un numar de elemente pentru vector :"<<endl;
   cin>>n;
   int v[n+1];
   randomizare (v,n);
   afisare(v,n);
}





    }


if(imputare3==5)
{system ("CLS");
std::cout << R"(
  ___ _    ___ __  __   _   _ _  _____ ___ __  __ _   _ _   _   _ ___   ___ _    ___ __  __ ___ _  _ _____
 | __| |  |_ _|  \/  | | | | | ||_   _|_ _|  \/  | | | | | | | | |_ _| | __| |  | __|  \/  | __| \| |_   _|
 | _|| |__ | || |\/| | | |_| | |__| |  | || |\/| | |_| | |_| |_| || |  | _|| |__| _|| |\/| | _|| .` | | |
 |___|____|___|_|  |_|  \___/|____|_| |___|_|  |_|\___/|____\___/|___| |___|____|___|_|  |_|___|_|\_| |_|


)" << '\n';
    std::cout << R"(
  Prin eliminarea ultimului element al listei intelegem transcrierea valorilor deja existente pana la pozitia n-2,
pentru vectorul indexat de la 0, respectiv n-1, pentru vectorul indexat de la 1.

Urmatorul subprogram efecueaza tocmai aceasta operatie:

  void eliminare2 (int v[], int &n)
 {
     int u[n],i;
     for(i=1;i<n;i++)
        u[i]=v[i];
        for(i=1;i<n;i++)
        cout<<u[i]<<" ";
 }


Pentru a testa programul apasati tasta 1.
)" << '\n';
int optiune1;
int v[5],n=4,u[4];
cin>>optiune1;
if(optiune1==1)
{
    system ("CLS");
    std::cout << R"(
Se da vectorul v[]= 1 2 3 4

Dupa apelarea functiei acesta devine)" << '\n';
v[1]=1;
v[2]=2;
v[3]=3;
v[4]=4;
eliminare2(v,n);
}}

if(imputare3==6)
{
    system ("CLS");
std::cout << R"(
  ___ _    ___ __  __ ___ _  _   _   ___ ___   _     ___ _    ___ __  __ ___ _  _ _____ _   _ _   _   _ ___
 | __| |  |_ _|  \/  |_ _| \| | /_\ | _ \ __| /_\   | __| |  | __|  \/  | __| \| |_   _| | | | | | | | |_ _|
 | _|| |__ | || |\/| || || .` |/ _ \|   / _| / _ \  | _|| |__| _|| |\/| | _|| .` | | | | |_| | |_| |_| || |
 |___|____|___|_|__|_|___|_|\_/_/ \_\_|_\___/_/ \_\ |___|____|___|_|  |_|___|_|\_| |_|  \___/|____\___/|___|
          | _ \/ _ \_  /_ _|_   _|_ _| /_\   \ \/ /
          |  _/ (_) / / | |  | |  | | / _ \   >  <
          |_|  \___/___|___| |_| |___/_/ \_\ /_/\_\
)" << '\n';
     std::cout << R"(
    Urmatorul subprogram realizeaza operatia dorita pentru un vector dat si cunoscut:

                     void eliminare3(int v[],int p )
                    {
                      for(int i = p ; i < n - 1; i ++)
                            v[i] = v[i+1];
                                n --;
 }
  Pentru testarea acestuia apasati tasta 1.)" << '\n';
int optiune1,i;
int v[6],n=5,u[4];
cin>>optiune1;
if(optiune1==1)
{
    system ("CLS");
    std::cout << R"(
Se da vectorul v[]= 1 2 3 4 5, indexat de la zero

Pozitia dorita a fi eliminata este :
)" << '\n';
int p;
cin>>p;
v[0]=1;
v[1]=2;
v[2]=3;
v[3]=4;
v[4]=5;
eliminare3 (v,p,n);
for(i=0;i<n-1;i++)
cout<<v[i]<<" ";
}}


 if(imputare3==7)
{
    system ("CLS");
std::cout << R"(
  ___ _    ___ __  __ ___ _  _   _   ___ ___   _     ___ _    ___ __  __ ___ _  _ _____ _   _ _   _   _ ___
 | __| |  |_ _|  \/  |_ _| \| | /_\ | _ \ __| /_\   | __| |  | __|  \/  | __| \| |_   _| | | | | | | | |_ _|
 | _|| |__ | || |\/| || || .` |/ _ \|   / _| / _ \  | _|| |__| _|| |\/| | _|| .` | | | | |_| | |_| |_| || |
 |___|____|___|_| _|_|___|_|\_/_/ \_\_|_\___/_/_\_\_|___|____|___|_|  |_|___|_|\_| |_|  \___/|____\___/|___|
             / __| | | | \ \ / /_\ | |  / _ \ /_\ | _ \ __| /_\   \ \/ /
            | (__| |_| |  \ V / _ \| |_| (_) / _ \|   / _| / _ \   >  <
             \___|\___/    \_/_/ \_\____\___/_/ \_\_|_\___/_/ \_\ /_/\_\
)" << '\n';
     std::cout << R"(
    Urmatorul subprogram realizeaza operatia dorita pentru un vector dat si cunoscut:

                    void eliminare4 (int v[],int &n, int x)
 {
     for (int p = n - 1 ; p >= 0 ; p --)
    if(v[p] == x) {
        for(int i = p ; i < n - 1; i ++)
            v[i] = v[i+1];
        n --;
    }
 }

  Pentru testarea acestuia apasati tasta 1.)" << '\n';
int optiune1,i;
int v[6],n=5,u[4];
cin>>optiune1;
if(optiune1==1)
{
    system ("CLS");
    std::cout << R"(
Se da vectorul v[]= 1 2 32 41 2, indexat de la zero

Valoarea dorita a fi eliminata este :
)" << '\n';
int p;
cin>>p;
v[0]=1;
v[1]=2;
v[2]=32;
v[3]=41;
v[4]=2;
eliminare4 (v,n,p);
for(i=0;i<n;i++)
cout<<v[i]<<" ";
}}


if(imputare3==8)
{system ("CLS");
    std::cout << R"(
                                        ___  ___ _____ _   _ _____ _   _
                                        |  \/  ||  ___| \ | |_   _| | | |
                                        | .  . || |__ |  \| | | | | | | |
                                        | |\/| ||  __|| . ` | | | | | | |
                                        | |  | || |___| |\  |_| |_| |_| |
                                        \_|  |_/\____/\_| \_/\___/ \___/


)" << '\n';
std::cout << R"(
                                                    1. Lista

                                                    2. Stiva

                                                    3. Coada

                                                    4. Iesire


Introduceti numarul lectiei dorite
)" << '\n';
int imputare2;
ecran2(imputare2, imputare3, imputare4);
}





}



void ecran5 (int imputare6)
{system ("CLS");
    if(imputare6==1)
    {std::cout << R"(
        Adaugarea unui element in stiva:
S= vector (stiva), n=nr maxim de element(capacitatea stivei),
vfs=varful stivei (pozitia ultimului element), x=elementul adaugat

            void adaugare(int s[],int n, int vfs, int val)
            {
                        if(vfs<n)
                        {vfs++;
                        s[vfs]=val;}
                        else
                    cout<<"stiva plina"

                }

Pentru a testa subprogramul apasati tasta 1.)" << '\n';
    int optiune2;
    cin>>optiune2;
    system ("CLS");
    if(optiune2==1)
    {std::cout << R"(
    Se da stiva :

        [5]
        [4]
        [3]    indexul varfului stivei
        [2] 20
        [1] 15
        [0] 10

    Elementul adaugat este:)" << '\n';
        int val, s[7],vfs=2,n=6;
        s[2] =20;
        s[1]= 15;
        s[0]= 10;
        s[5]=0;
        s[4]=0;
        s[3]=0;
        cin>>val;
        adaugare (s,n,vfs,val);
        for(int i=n-1;i>=0;i--)
            cout<<s[i]<<endl;
    }



    }

if (imputare6==2)

{std::cout << R"(
        Eliminarea unui element in stiva:
S= vector (stiva), n=nr maxim de element(capacitatea stivei),
vfs=varful stivei (pozitia ultimului element), x=elementul adaugat

              void eliminare23 (int s[],int n, int & vfs)
 {
     if (vfs>0)
     vfs--;

     else
    cout<<"stiva vida";
 }

Pentru a testa subprogramul apasati tasta 1.)" << '\n';
    int optiune2;
    cin>>optiune2;
    system ("CLS");
    if(optiune2==1)
    {std::cout << R"(
    Se da stiva :

        [5]
        [4]
        [3]    indexul varfului stivei
        [2] 20
        [1] 15
        [0] 10

    Stiva devine:
        )" << '\n';
        int val, s[7],vfs=2,n=6;
        s[2] =20;
        s[1]= 15;
        s[0]= 10;
        s[5]=0;
        s[4]=0;
        s[3]=0;

        eliminare23 (s,n,vfs);

        for(int i=n-1;i>=0;i--)
            if(i>vfs)
            cout<<"0"<<endl;
            else
                cout<<s[i]<<endl;
    }



    }
if (imputare6==3)
{int imputare2=2, imputare3, imputare4;
ecran2(imputare2, imputare3, imputare4);

}

}



void ecran7(int imputare6)

{system ("CLS");
    if(imputare6==1)
    {std::cout << R"(
        Adaugarea unui element in coada:
c= vectorul (coada); n = nr maxim de elemente ce pot fi memorate in coada(capacitatea cozii);
vfc=varful cozii(indice); bc=baza cozii (indice); x=elementul care va fi adaugat

            void adaugare_coada(int val,int v[], int bc,int n)

 {
if(bc<n)
{
    bc++;
    v[bc]=val;
}

else
    cout<<"coada plina";
}

Pentru a testa subprogramul apasati tasta 1.)" << '\n';
    int optiune2;
    cin>>optiune2;
    system ("CLS");
    if(optiune2==1)
    {std::cout << R"(
    Introduceti numarul de elemente dorit si mai apoi elementele cozii:

    )" << '\n';
int n,val,i,bc;
cin>>n;
int v[n+2];
for(i=0;i<n;i++)
    cin>>v[i];
n--;

       std::cout << R"(
    Valoarea care se doreste a fi adaugata este:
    )" << '\n';
    cin>>val;
        adaugare_coada (val,v,n,10);
        for(int i=0;i<=n;i++)
            cout<<v[i]<<"  ";
    }



    }

if (imputare6==2)

{std::cout << R"(
        Eliminarea unui element in coada:
c= vectorul (coada); n = nr maxim de elemente ce pot fi memorate in coada(capacitatea cozii);
vfc=varful cozii(indice); bc=baza cozii (indice); x=elementul care va fi adaugat


              void eliminare_coada (v,n,bc, & vfc)
{
    if(vfc<n && vfc<=bc)
        vfc++;
    else
    cout<<"NU SE POATE ELIMINA UN ELEMENT";
}


Pentru a testa subprogramul apasati tasta 1.)" << '\n';
    int optiune2;
    cin>>optiune2;
    system ("CLS");
    if(optiune2==1)
    {std::cout << R"(
    Introduceti numarul de elemente dorit si mai apoi elementele cozii:

    )" << '\n';
int n,val,i,bc;
cin>>n;
int v[n+2];
for(i=0;i<n;i++)
    cin>>v[i];
n--;

       std::cout << R"(
    Stiva devine
    )" << '\n';
int vfc=0;
        eliminare_coada (v,10,n,vfc);
        for(int i=vfc;i<=n;i++)
            cout<<v[i]<<"  ";
    }



    }
if (imputare6==3)
{int imputare2=2, imputare3, imputare4;
ecran2(imputare2, imputare3, imputare4);

}

}


























void ecran4(int imputare5)
{system ("CLS");
    if (imputare5==1)
    {std::cout << R"(

                    ___  ___ ___ ___ _  _ ___ _____ ___ ___
                   |   \| __| __|_ _| \| |_ _|_   _|_ _| __|
                   | |) | _|| _| | || .` || |  | |  | || _|
                   |___/|___|_| |___|_|\_|___| |_| |___|___|


)" << '\n';
        std::cout << R"(
    O stiva este o lista pentru care operatiile prin care adaugam un element sau eliminam un element
se realizeaza la acelasi capat al listei (numit varful stivei).

    Observatie: singurele operatii permise asupra unei stive sunt adaugarea unui element si eliminarea
unui element.


)" << '\n';
    }

 if (imputare5==2)
 {std::cout << R"(
                          ___  ___ ___ ___    _ _____ ___ ___
                         / _ \| _ \ __| _ \  /_\_   _|_ _|_ _|
                        | (_) |  _/ _||   / / _ \| |  | | | |
                         \___/|_| |___|_|_\/_/ \_\_| |___|___|
      )" << '\n';

 std::cout << R"(
                             1. Adaugarea unui element

                             2. Eliminarea unui element

                                   3. Revenire

)" << '\n';
 int imputare6;
cin>>imputare6;
while(imputare5==0||imputare5>=4)
    cin>>imputare6;
ecran5 (imputare6);



 }

if (imputare5==3)
{int imputare=13, imputare2, imputare3, imputare4;
     std::cout << R"(
                                        ___  ___ _____ _   _ _____ _   _
                                        |  \/  ||  ___| \ | |_   _| | | |
                                        | .  . || |__ |  \| | | | | | | |
                                        | |\/| ||  __|| . ` | | | | | | |
                                        | |  | || |___| |\  |_| |_| |_| |
                                        \_|  |_/\____/\_| \_/\___/ \___/


)" << '\n';
std::cout << R"(
                                                    1. Lista

                                                    2. Stiva

                                                    3. Coada

                                                    4. Iesire


Introduceti numarul lectiei dorite
)" << '\n';
    ecran2(imputare2, imputare3, imputare4);

}




}



void ecran6 (int imputare5)
{system ("CLS");

    if (imputare5==1)
    {std::cout << R"(

                    ___  ___ ___ ___ _  _ ___ _____ ___ ___
                   |   \| __| __|_ _| \| |_ _|_   _|_ _| __|
                   | |) | _|| _| | || .` || |  | |  | || _|
                   |___/|___|_| |___|_|\_|___| |_| |___|___|


)" << '\n';
        std::cout << R"(
    Coada este o lista pentru care operatia de adaugare a unui element se realizeaza pe la un capat al
listei numit baza cozii iar operatia de eliminare a unui element se realizează la celalalt capat al
listei, numit varful cozii.


    Observatie: operatiile pe care le putem efectua asupra unei liste de tip coada sunt : adaugarea unui
element si eliminarea unui element in coada.




)" << '\n';
    }

 if (imputare5==2)
 {std::cout << R"(
                          ___  ___ ___ ___    _ _____ ___ ___
                         / _ \| _ \ __| _ \  /_\_   _|_ _|_ _|
                        | (_) |  _/ _||   / / _ \| |  | | | |
                         \___/|_| |___|_|_\/_/ \_\_| |___|___|
      )" << '\n';

 std::cout << R"(
                             1. Adaugarea unui element

                             2. Eliminarea unui element

                                   3. Revenire

)" << '\n';
 int imputare6;
cin>>imputare6;
while(imputare5==0||imputare5>=4)
    cin>>imputare6;
ecran7 (imputare6);



 }


 if (imputare5==3)
{int imputare=13, imputare2, imputare3, imputare4;
     std::cout << R"(
                                        ___  ___ _____ _   _ _____ _   _
                                        |  \/  ||  ___| \ | |_   _| | | |
                                        | .  . || |__ |  \| | | | | | | |
                                        | |\/| ||  __|| . ` | | | | | | |
                                        | |  | || |___| |\  |_| |_| |_| |
                                        \_|  |_/\____/\_| \_/\___/ \___/


)" << '\n';
std::cout << R"(
                                                    1. Lista

                                                    2. Stiva

                                                    3. Coada

                                                    4. Iesire


Introduceti numarul lectiei dorite
)" << '\n';
    ecran2(imputare2, imputare3, imputare4);

}




}




















void ecran2(int imputare2, int imputare3, int imputare4 )
{int ok,imputare;
if (ok==0)

    cin>>imputare2;
 while (imputare2>=5 || imputare2==0)
    cin>>imputare2;
    if(imputare2==2)
        {system ("CLS");
 std::cout << R"(

                    __  __ ___ _  _ ___ _   _
                   |  \/  | __| \| |_ _| | | |
                   | |\/| | _|| .` || || |_| |
                   |_|  |_|___|_|\_|___|\___/



)" << '\n';
std::cout << R"(
                         1. Definiţie

                         2. Operaţii

                         3. Revenire

)" << '\n';
int imputare5;
cin>>imputare5;
while(imputare5==0||imputare5>=4)
    cin>>imputare5;
ecran4(imputare5);
}






if (imputare2==1)

      {system ("CLS");
 std::cout << R"(
                                        _    ___ ___ _____ _
                                       | |  |_ _/ __|_   _/_\
                                       | |__ | |\__ \ | |/ _ \
                                       |____|___|___/ |_/_/ \_\



)" << '\n';
std::cout << R"(
                                         1. Crearea unei liste

                                       2. Adaugarea unui element

                                   3. Afisarea elementelor din lista

                                    4. Eliminarea primului element

                                     5. Eliminarea ultimului element

                              6. Eliminarea elementului situat pe pozitia x

                              7. Eliminarea elementului egal cu o valoare x

                                            8. Revenire

Introduceti numarul lectiei dorite
)" << '\n';
ecran3(imputare3, imputare4, ok);

}

if (imputare2==3)
{system ("CLS");
 std::cout << R"(

                    __  __ ___ _  _ ___ _   _
                   |  \/  | __| \| |_ _| | | |
                   | |\/| | _|| .` || || |_| |
                   |_|  |_|___|_|\_|___|\___/



)" << '\n';
std::cout << R"(
                         1. Definiţie

                         2. Operaţii

                         3. Revenire

)" << '\n';
int imputare5;
cin>>imputare5;
while(imputare5==0||imputare5>=4)
    cin>>imputare5;
  ecran6 (imputare5);
}




  }





















int main()
{int imputare,imputare2,imputare3,imputare4,ok;
    std::cout << R"(
            _    ___ ___ _____ ___     _   _    ___   ___   _ _____ ___   ___ _____ _ _____ _____ ___ ___
           | |  |_ _/ __|_   _| __|   /_\ | |  / _ \ / __| /_\_   _| __| / __|_   _/_\_   _|_   _|_ _/ __|
           | |__ | |\__ \ | | | _|   / _ \| |_| (_) | (__ / _ \| | | _|  \__ \ | |/ _ \| |   | |  | | (__
           |____|___|___/ |_| |___| /_/ \_\____\___/ \___/_/ \_\_| |___| |___/ |_/_/ \_\_|   |_| |___\___|


)" << '\n';
std::cout << R"()

             _____ _____ _____ _____ _    _____ _____ ____  _____ _____ _____ _____    _____ _____ _____ _____ _____
            |   | |  |  |     |   __|_|  |     |     |    \|     | __  |  _  |   | |  | __  |  _  | __  |   __|   __|
            | | | |  |  | | | |   __|_   | | | |  |  |  |  |  |  |    -|     | | | |  |    -|     |    -|   __|__   |
            |_|___|_____|_|_|_|_____|_|  |_|_|_|_____|____/|_____|__|__|__|__|_|___|  |__|__|__|__|__|__|_____|_____|


                                  _____ __    _____ _____ _____ _    ___   ___   _____
                                 |     |  |  |  _  |   __|  _  |_|  |_  | |_  | | __  |
                                 |   --|  |__|     |__   |     |_    _| |_ _| |_| __ -|
                                 |_____|_____|__|__|_____|__|__|_|  |_____|_____|_____|

)" << '\n';
cout<<"                                     Pentru a incepe apasati tasta enter"<<endl;
ecran1(imputare);
ecran2(imputare2, imputare3, imputare4);



    return 0;

}


