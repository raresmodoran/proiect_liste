#include <iostream>
#include <conio.h>
#include <stdlib.h>
#include <windows.h>

using namespace std;

void desc(int n)
{ int d=2;
  while(n>1)
  if(n%d==0) { cout<<d<<" ";
	       n=n/d;
	     }
  else d++;
}

void interval(int n, int &a, int &b)
{
    int f=1;
    for(int i=2;i<=n;i++) f*=i;
    a=f/n+1;
    b=f*(n+1)-1;
}

int sum(int x) {
int s=0;
while(x>0) {
s=s+x%10;
x=x/10;
}
return s;
}

int fct(int n, int c1, int c2) {
int m=0;
while(n)
{ if(n%10==c1)
m=m*10+c2;
else m=m*10+n%10;
n=n/10;
}
while(m>0)
{ n=n*10+m%10;
m=m/10;
}
return n;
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
                                             1. Functii predefinite

                                       2. Functii definite de utilizator

                                                  3. Iesire


Introduceti numarul lectiei dorite
)" << '\n';
    }

}
void ecran2(int imputare2, int imputare3, int imputare4 );


void ecran3(int imputare3, int imputare4, int & ok)
{int imputare2;
    cin>>imputare3;
    if(imputare3==1)
{system ("CLS");
std::cout << R"(
        ___ _      _   ___ ___ ___ ___ ___   _   ___ ___
       / __| |    /_\ / __|_ _| __|_ _/ __| /_\ | _ \ __|
      | (__| |__ / _ \\__ \| || _| | | (__ / _ \|   / _|
       \___|____/_/ \_\___/___|_| |___\___/_/ \_\_|_\___|


)" << '\n';
std::cout << R"(
                      - functii procedurale
                      - functii operand

Functii procedurale (void) - nu returneaza niciun rezultat sau returneaza prin parametri

Exemplu:
 void afiseaza(int n)
 {
 cout<<n;
 }

Functii operand - returneaza o valoare de tipul specificat

Exemplu:
 int dubleaza(int n)
 {
 return 2*n;
 }
 int main()
 {
 cout << dubleaza(2); // va afisa 4
 }
)" << '\n';

}
if (imputare3==3)
{system ("CLS");
std::cout << R"(
                                               _   ___ ___ _      _   ___ ___
                                              /_\ | _ \ __| |    /_\ | _ \ __|
                                             / _ \|  _/ _|| |__ / _ \|   / _|
                                            /_/ \_\_| |___|____/_/ \_\_|_\___|



)" << '\n';
    std::cout << R"(
                                                 1. Functii de tip operand

                                                2. Functii de tip procedural

                                                      3. Revenire
Introduceti numarul lectiei dorite
)" << '\n';
cin>>imputare4;
if(imputare4==1)
    {system ("CLS");
std::cout << R"(
    O functie care returneaza o valoare poate fi apelata fie printr-o instructiune de apel simpla (cazul functiilor care nu returneaza valori)
si în plus poate fi apelata ca operand al unei expresii. In cazul în care functia se apelaza print-o instructiune de apel simpla, rezultatul
functiei se pierde.

    Cand functia se apeleaza ca operand, valoarea returnata va fi utilizata în expresie.

    La apelul unei functii, valorile parametrilor efectivi se atribuie parametrilor formali corespunzatori. In cazul in care unul din tipul unui
paramatru efectiv difera de tipul parametrului formal corespunzator, parametrul efectiv va fi convertit spre
parametru formal (daca este posibil, altfel compilatorul generează eroare).

                ex. cout<<medie(a,b);
)" << '\n';

    }
if(imputare4==2)
{system ("CLS");
std::cout << R"(
    O functie procedurala poate fi apelata printr-o constructie urmată de punct si virgula, numita instructiune de apel procedural, de forma:

                                nume_funcie (lista_parametrilor_efectivi);

   Parametrii efectivi trebuie sa corespunda cu cei formali ca ordine si tip. La apel, se atribuie parametrilor formali valorile parametrilor
efectivi, dupa care se executa instructiunile din corpul functiei. La revenirea din functie, controlul este redat functiei apelante,
si executia continua cu instructiunea urmatoare instructiunii de apel, din functia apelanta. O alta posibilitate de a apela o functie este aceea
in care apelul functiei constituie operandul unei expresii (apelul functiei intervine intr-o expresie). Acest lucru este posibil doar in cazul
in care functia returneaza o valoare, folosita in calculul expresiei(doar pentru functiile cu tip).

             ex. suma_matrx(a,b,m,n);
)" << '\n';

}
if(imputare4==3)
{
    system ("CLS");

imputare2=2;
ok=1;
    ecran2(imputare2, imputare3, imputare4);}





}

if(imputare3==2)
{system ("CLS");
std::cout << R"(
                                             ___  ___ ___ ___ _  _ ___ ___ ___
                                            |   \| __| __|_ _| \| |_ _| _ \ __|
                                            | |) | _|| _| | || .` || ||   / _|
                                            |___/|___|_| |___|_|\_|___|_|_\___|


)" << '\n';
     std::cout << R"(
                                                 1. Functii de tip operand

                                                2. Functii de tip procedural

                                                      3. Revenire
Introduceti numarul lectiei dorite
)" << '\n';
cin>>imputare4;
if(imputare4==1)
    {system ("CLS");
std::cout << R"(
    Antetul va fi de forma:

       <tip_rezultat><identificator.functie>([lista_parametri_reali])

    tip_rezultat= un cuv. cheie specific tipului de date intors de functie
    identificator.functie= numele asociat functiei
    lista_parametri_reali= enumerarea datelor de intrare, iesire, intrare-iesire

       ex. float medie(int v,int n)
)" << '\n';

    }
if(imputare4==2)
{system ("CLS");
std::cout << R"(
    Antetul va fi de forma:

       <tip_rezultat><identificator.functie>([lista_parametri_reali])

    tip_rezultat= un cuv. cheie care sugereaza tipul functiei (void)
    identificator.functie= numele asociat functiei
    lista_parametri_reali= enumerarea datelor de intrare, iesire, intrare-iesire

       ex. void ordonare(int n, int v)

    )" << '\n';

}
if(imputare4==3)
{
    system ("CLS");

imputare2=2;
ok=1;
    ecran2(imputare2, imputare3, imputare4);}





}

if(imputare3==4)
{system ("CLS");
std::cout << R"(
                                               ___  ___ ___ _      _   ___    _   ___ ___
                                              |   \| __/ __| |    /_\ | _ \  /_\ | _ \ __|
                                              | |) | _| (__| |__ / _ \|   / / _ \|   / _|
                                              |___/|___\___|____/_/ \_\_|_\/_/ \_\_|_\___|



)" << '\n';
std::cout << R"(
     Este obligatorie in situatia in care o functie este apelata inainte de a fi definita.

     Declararea se realizeaza prin scrierea prototipului functiei

     Antet + ";" = Prototip


)" << '\n';

Sleep(6000);
system ("CLS");

imputare2=2;
ok=1;
    ecran2(imputare2, imputare3, imputare4);}


if(imputare3==5)
{system ("CLS");
std::cout << R"(
     _____ ___    _   _  _ ___ __  __ ___ _____ ___ ___ ___   _     ___  _   ___    _   __  __ ___ _____ ___ ___ _    ___  ___
     |_   _| _ \  /_\ | \| / __|  \/  |_ _|_   _| __| _ \ __| /_\   | _ \/_\ | _ \  /_\ |  \/  | __|_   _| _ \_ _| |  / _ \| _ \
       | | |   / / _ \| .` \__ \ |\/| || |  | | | _||   / _| / _ \  |  _/ _ \|   / / _ \| |\/| | _|  | | |   /| || |_| (_) |   /
       |_| |_|_\/_/ \_\_|\_|___/_|  |_|___| |_| |___|_|_\___/_/ \_\ |_|/_/ \_\_|_\/_/ \_\_|  |_|___| |_| |_|_\___|____\___/|_|_\




)" << '\n';
std::cout << R"(
     Lista parametrilor formali poate contine: date de intarare, date de iesire, date de intrare-iesire.

     Datele de intrare sunt cele care vor fi prelucrare in functie si orice modificare realizata asupra
acestora nu trebuie transmisa in afara functiei si se vor transmite prin valoare.

    Datele de iesire reprezinta rezultatele sin prin urmare valorile acestora trebuie sa fie cunoscute si
in afara functiei din care apelam si se vor transmite prin adresa(&).

    Datele de intrare iesire vor fi transisi prin adresa.

    Intotdeauna tablourile se transmit prin adresa, prin urmare identificatorul lor nu va fi precedat de apersand.

)" << '\n';

Sleep(9000);
system ("CLS");

imputare2=2;
ok=1;
    ecran2(imputare2, imputare3, imputare4);}

if(imputare3==6)
{
    system ("CLS");
std::cout << R"(
                                                 _   ___ _    ___ ___   _ _____ ___ ___
                                                /_\ | _ \ |  |_ _/ __| /_\_   _|_ _|_ _|
                                               / _ \|  _/ |__ | | (__ / _ \| |  | | | |
                                              /_/ \_\_| |____|___\___/_/ \_\_| |___|___|


)" << '\n';
     std::cout << R"(
    1. Se citeste un numar natural.
Sa se calculeze suma cifrelor numarului.


    2. Sa se scrie o functie care primeste 3 parametri: n – numar natural, c1,c2 cifre
si returneaza numarul obtinut din n prin inlocuirea tuturor aparitiilor cifrei c1 cu c2.

    3.Scrieti o functie interval, care primeste prin parametrul n un numar natural si
furnizeaza prin parametrii a si b cel mai mare interval [a,b] in care singurul numar factorial este n factorial.

    4.Sa se scrie o functie care primeste ca parametru un numar natural n si afiseaza descopunerea lui n in factori primi.


    5. Revenire
Introduceti numarul lectiei dorite
)" << '\n';

cin>>imputare4;
system ("CLS");
if(imputare4==1)
{std::cout << R"(

    REZLOVARE

    int sum(int x) {
int s=0;
while(x>0) {
s=s+x%10;
x=x/10;
}
return s;
}

Introdu un numar:)" << '\n';
 int n;
 cin>>n;
 cout<<sum(n)<<endl;
}
if(imputare4==2)
{std::cout << R"(

    REZLOVARE

    int fct(int n, int c1, int c2) {
int m=0;
while(n)
{ if(n%10==c1)
m=m*10+c2;
else m=m*10+n%10;
n=n/10;
}
while(m>0)
{ n=n*10+m%10;
m=m/10;
}
return n;
}

Introdu parametrii:)" << '\n';
int n,c1,c2;
cin>>n>>c1>>c2;
cout<<fct(n,c1,c2);
}

if(imputare4==3)
{std::cout << R"(

    REZLOVARE

    void interval(int n, int &a, int &b)
{
    int f=1;
    for(int i=2;i<=n;i++) f*=i;
    a=f/n+1;
    b=f*(n+1)-1;
}

Introdu un numar:)" << '\n';
int n,a,b;
cin>>n;
interval(n,a,b);
cout<<a<<" "<<b;
}

if(imputare4==4)
{std::cout << R"(

    REZLOVARE

    void desc(int n)
{ int d=2;
  while(n>1)
  if(n%d==0) { cout<<d<<" ";
	       n=n/d;
	     }
  else d++;
}

Introdu un numar:)" << '\n';
int n;
cin>>n;
desc(n);

}

if(imputare4==5)
{
    system ("CLS");

imputare2=2;
ok=1;
    ecran2(imputare2, imputare3, imputare4);}


}


if(imputare3==7)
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
                                             1. Functii predefinite

                                       2. Functii definite de utilizator

                                                  3. Iesire


Introduceti numarul lectiei dorite
)" << '\n';
int imputare2;
ecran2(imputare2, imputare3, imputare4);
}





}












void ecran2(int imputare2, int imputare3, int imputare4 )
{int ok,imputare;
if (ok==0)
    cin>>imputare2;
    if(imputare2==1)
        {system ("CLS");
 std::cout << R"(

       ___ _   _ _  _  ___ _____ ___ ___   ___ ___ ___ ___  ___ ___ ___ _  _ ___ _____ ___
      | __| | | | \| |/ __|_   _|_ _|_ _| | _ \ _ \ __|   \| __| __|_ _| \| |_ _|_   _| __|
      | _|| |_| | .` | (__  | |  | | | |  |  _/   / _|| |) | _|| _| | || .` || |  | | | _|
      |_|  \___/|_|\_|\___| |_| |___|___| |_| |_|_\___|___/|___|_| |___|_|\_|___| |_| |___|



)" << '\n';
std::cout << R"(
                Denumire | Header	|           Prototip               |
             ______________________________________________________________
                1.abs    | cstdlib  |         int abs(int x)           |

                2.sqrt   | cmath    |    double sqrt(double x)         |

                3.pow    | cmath    |   double pow(double x, double y) |

                4.sin    | cmath    |   double sin(double x)           |

                5.cos    | cmath    |   double cos(double x)           |

                6.floor  | cmath    |  double floor(double x)          |

                7.ceil   | cmath    |  double ceil(double x)           |
)" << '\n';
}






if (imputare2==2)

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
                                                  1. Clasificare

                                                    2. Definire

                                                    3. Apelare

                                                   4. Declarare

                                          5. Transmiterea parametrilor formali

                                                    6. Aplicatii

                                                    7. Revenire
Introduceti numarul lectiei dorite
)" << '\n';
ecran3(imputare3, imputare4, ok);

}





  }





















int main()
{int imputare,imputare2,imputare3,imputare4,ok;
    std::cout << R"(
                          _____ _   ___________________ _____ ___________  ___ ___  ________
                        /  ___| | | | ___ \ ___ \ ___ \  _  |  __ \ ___ \/ _ \|  \/  |  ___|
                        \ `--.| | | | |_/ / |_/ / |_/ / | | | |  \/ |_/ / /_\ \ .  . | |__
                         `--. \ | | | ___ \  __/|    /| | | | | __|    /|  _  | |\/| |  __|
                        /\__/ / |_| | |_/ / |   | |\ \\ \_/ / |_\ \ |\ \| | | | |  | | |___
                        \____/ \___/\____/\_|   \_| \_|\___/ \____|_| \_\_| |_|_|  |_|____/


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

