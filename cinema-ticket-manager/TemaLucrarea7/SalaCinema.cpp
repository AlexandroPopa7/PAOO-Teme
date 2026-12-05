#include "SalaCinema.h"
#include <utility>

namespace sali {

SalaCinema::SalaCinema(int nr, int cap, string tip)
    : numarSala(nr), capacitate(cap), tipSala(tip), locuri(new bool[cap]())
{
    cout << "Constructor apelat pentru sala " << numarSala << endl;
}

SalaCinema::SalaCinema(const SalaCinema& alta)
    : numarSala(alta.numarSala),
      capacitate(alta.capacitate),
      tipSala(alta.tipSala),
      locuri(new bool[alta.capacitate])
{
    for (int i = 0; i < capacitate; i++)
        locuri[i] = alta.locuri[i];
    cout << "Constructor de copiere apelat!" << endl;
}

SalaCinema::SalaCinema(SalaCinema&& alta)
    : numarSala(alta.numarSala),
      capacitate(alta.capacitate),
      tipSala(move(alta.tipSala)),
      locuri(alta.locuri)
{
    alta.locuri = nullptr;
    alta.capacitate = 0;
    cout << "Constructor de mutare apelat!" << endl;
}

SalaCinema& SalaCinema::operator=(const SalaCinema& alta) {
    cout << "Operator de atribuire prin copiere apelat!" << endl;

    if (this != &alta) {
        delete[] locuri;

        numarSala = alta.numarSala;
        capacitate = alta.capacitate;
        tipSala = alta.tipSala;

        locuri = new bool[capacitate];
        for (int i = 0; i < capacitate; i++)
            locuri[i] = alta.locuri[i];
    }

    return *this;
}

SalaCinema& SalaCinema::operator=(SalaCinema&& alta) {
    cout << "Operator de atribuire prin mutare apelat!" << endl;

    if (this != &alta) {
        delete[] locuri;

        numarSala = alta.numarSala;
        capacitate = alta.capacitate;
        tipSala = move(alta.tipSala);
        locuri = alta.locuri;

        alta.locuri = nullptr;
        alta.capacitate = 0;
    }

    return *this;
}

SalaCinema::~SalaCinema() {
    cout << "Destructor apelat pentru sala " << numarSala << endl;
    delete[] locuri;
}

void SalaCinema::ocupaLoc(int loc) {
    if (loc >= 0 && loc < capacitate)
        locuri[loc] = true;
}

int SalaCinema::locuriLibere() const {
    int libere = 0;
    for (int i = 0; i < capacitate; i++)
        if (!locuri[i])
            libere++;
    return libere;
}

void SalaCinema::afisare() const {
    cout << "Sala: " << numarSala << endl;
    cout << "Capacitate: " << capacitate << endl;
    cout << "Tip: " << tipSala << endl;
    cout << "Locuri libere: " << locuriLibere() << endl;
}

}
