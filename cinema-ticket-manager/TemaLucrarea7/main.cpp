#include <iostream>
#include <utility>
#include "Film.h"
#include "SalaCinema.h"
#include "Bilet.h"
#include "Utilitare.h"

using namespace std;
using sali::SalaCinema;
using namespace bilete;

int main() {

    cout << "===== CINEMA MANAGEMENT SYSTEM =====\n";

    utilitare::titlu("FILM");

    Film film1("Interstellar", "SF", 169, 8.7);
    Film film2("Interstellar", "SF", 169, 8.7);
    cout << film1;

    if (film1 == film2)
        cout << "Filmele sunt identice\n";

    utilitare::titlu("SALA CINEMA");

    SalaCinema sala1(1, 120, "IMAX");
    sala1.ocupaLoc(5);
    sala1.ocupaLoc(6);

    SalaCinema sala2 = sala1;       // constructor de copiere
    SalaCinema sala3(2, 80, "3D");
    SalaCinema sala4(3, 50, "2D");

    cout << "\nAtribuire prin copiere:\n";
    sala3 = sala1;

    cout << "\nAtribuire prin mutare:\n";
    sala4 = move(sala1);

    cout << "\nSala 3 (copiata):\n" << sala3;
    cout << "\nSala 4 (mutata):\n" << sala4;
    cout << "\nSala 1 (dupa mutare):\n" << sala1;

    utilitare::titlu("BILETE");

    Bilet* lista[3];
    lista[0] = new BiletNormal(1001, "Andrei", "Interstellar");
    lista[1] = new BiletStudent(1002, "Maria", "Interstellar");
    lista[2] = new BiletVIP(1003, "Ion", "Interstellar");

    double total = 0;
    for (int i = 0; i < 3; i++) {
        cout << *lista[i] << endl;
        total += lista[i]->pret();
    }
    cout << "Total incasari: " << total << " lei\n";

    utilitare::titlu("INTERFATA IAfisabil");

    IAfisabil* obiecte[3] = { &film1, &sala3, lista[2] };
    for (int i = 0; i < 3; i++)
        cout << *obiecte[i] << endl;

    for (int i = 0; i < 3; i++)
        delete lista[i];

    cout << "\nProgramul s-a incheiat!\n";

    return 0;
}
