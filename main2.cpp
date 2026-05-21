#include <iostream>
#include <conio.h>
#include <stdlib.h>
using namespace std;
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
if (imputare3==2)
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
    O funcţie care returnează o valoare poate fi apelată fie printr-o instrucţiune de apel simplă (cazul funcţiilor care nu returnează valori)
şi în plus poate fi apelată ca operand al unei expresii. În cazul în care funcţia se apelază print-o instrucţiune de apel simplă, rezultatul
funcţiei se pierde.

    Când funcţia se apelează ca operand, valoarea returnată va fi utilizată în expresie.

    La apelul unei funcţii, valorile parametrilor efectivi se atribuie parametrilor formali corespunzători. În cazul în care unul din tipul unui
paramatru efectiv diferă de tipul parametrului formal corespunzător, parametrul efectiv va fi convertit spre
parametru formal (dacă este posibil, altfel compilatorul generează eroare).
)" << '\n';

    }
if(imputare4==2)
{system ("CLS");
std::cout << R"(
    O funcţie procedurala poate fi apelată printr-o construcţie urmată de punct şi virgulă, numită instrucţiune de apel procedural, de forma:

                                nume_funcţie (lista_parametrilor_efectivi);

   Parametrii efectivi trebuie să corespundă cu cei formali ca ordine şi tip. La apel, se atribuie parametrilor formali valorile parametrilor
efectivi, după care se execută instrucţiunile din corpul funcţiei. La revenirea din funcţie, controlul este redat funcţiei apelante,
şi execuţia continuă cu instrucţiunea următoare instrucţiunii de apel, din funcţia apelantă. O altă posibilitate de a apela o funcţie este aceea
în care apelul funcţiei constituie operandul unei expresii (apelul functiei intervine intr-o expresie). Acest lucru este posibil doar în cazul
în care funcţia returnează o valoare, folosită în calculul expresiei(doar pentru functiile cu tip).
)" << '\n';

}
if(imputare4==3)
{
    system ("CLS");

imputare2=2;
ok=1;
    ecran2(imputare2, imputare3, imputare4);}





}

if(imputare3==3)



}

void ecran2(int imputare2, int imputare3, int imputare4 )
{int ok;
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

