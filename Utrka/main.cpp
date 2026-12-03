#include <iostream>

using namespace std;

class Automobil{
public:
    string vrsta;
    int kolikoJePreso;
    string motor;
    string boja;
    bool naljepnice;
    int sjedista;
    int brzine;
    int maxBrzina;
    int starostG;
    int vrata;



};

class Vozac{
public:
    bool prijavljivanje;
    string ime;
    string prezime;
    int godine;
    string spol;
    double visina;
    double tezina;
    int Giskustva;
    string nadimak;
    string bojaOciju;


};

int main()
{
    Automobil auto1;

    auto1.vrsta = "BMW";
    auto1.kolikoJePreso = 14000;
    auto1.motor = "V8";
    auto1.boja = "crna";
    auto1.naljepnice = true;
    auto1.sjedista = 4;
    auto1.brzine = 6;
    auto1.maxBrzina = 250;
    auto1.starostG = 1;
    auto1.vrata = 4;


    cout << "Podatci o autu" << endl;
    cout << "Marka auta: " << auto1.vrsta << endl;
    cout << "Predeni kilometni: " << auto1.kolikoJePreso << " km"<< endl;
    cout << "Motor: " << auto1.motor << endl;
    cout << "Boja auta: " << auto1.boja << endl;
    cout << "Naljepnce: " << auto1.naljepnice << endl;
    cout << "Broj sjedista: " << auto1.sjedista << endl;
    cout << "Brzine na autu: " << auto1.brzine << endl;
    cout << "Maksimalna brzina: " << auto1.maxBrzina << " km/h" << endl;
    cout << "Starost auta: " << auto1.starostG << " godina "<< endl;
    cout << "Broj vrata na autu: " << auto1.vrata << endl;

    cout <<" "<< endl;

    Vozac osoba1;

    osoba1.prijavljivanje = true;
    osoba1.ime = "Marko";
    osoba1.prezime = "Marulic";
    osoba1.godine = 30;
    osoba1.spol = "musko";
    osoba1.visina = 184;
    osoba1.tezina = 80;
    osoba1.Giskustva = 2;
    osoba1.nadimak = "Marko stemalica";
    osoba1.bojaOciju = "plava";


    cout << "Podatci o vozacu" << endl;
    cout << "Jeli vozac prijavljena: " << osoba1.prijavljivanje << endl;
    cout << "Ime vozaca: " << osoba1.ime << endl;
    cout << "Prezime vozaca: " << osoba1.prezime << endl;
    cout << "Koliko vozac ima godina: " << osoba1.godine << endl;
    cout << "Spol: " << osoba1.spol << endl;
    cout << "Visina vozaca: " << osoba1.visina << " cm"<< endl;
    cout << "Tezina Vozaca: " << osoba1.tezina << " kg" << endl;
    cout << "Godine iskustva: " << osoba1.Giskustva << " godine" << endl;
    cout << "Nadimak: " << osoba1.nadimak << endl;
    cout << "Boja ociju vozaca: " << osoba1.bojaOciju << endl;

    return 0;
}
