#ifndef FILM_H
#define FILM_H

#include <iostream>
#include <string>
#include "IAfisabil.h"
using namespace std;

class Film : public IAfisabil {
private:
    string titlu;
    string gen;
    int durata;
    double rating;

public:
    Film(string t, string g, int d, double r);

    bool operator==(const Film& alt) const;

    void afisare() const override;
};

#endif
