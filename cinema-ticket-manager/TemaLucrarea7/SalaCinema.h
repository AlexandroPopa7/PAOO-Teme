#ifndef SALA_CINEMA_H
#define SALA_CINEMA_H

#include <iostream>
#include <string>
#include "IAfisabil.h"
using namespace std;

namespace sali {

class SalaCinema : public IAfisabil {
private:
    int numarSala;
    int capacitate;
    string tipSala;
    bool* locuri;   // true = loc ocupat

public:
    SalaCinema(int nr, int cap, string tip);

    // Constructori de copiere si de mutare
    SalaCinema(const SalaCinema& alta);
    SalaCinema(SalaCinema&& alta);

    // Operatori de atribuire (copiere si mutare)
    SalaCinema& operator=(const SalaCinema& alta);
    SalaCinema& operator=(SalaCinema&& alta);

    ~SalaCinema();

    void ocupaLoc(int loc);
    int locuriLibere() const;

    void afisare() const override;
};

}

#endif
