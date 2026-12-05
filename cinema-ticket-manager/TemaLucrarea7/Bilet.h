#ifndef BILET_H
#define BILET_H

#include <iostream>
#include <string>
#include "IAfisabil.h"
using namespace std;

namespace bilete {

// Clasa abstracta: are o functie pur virtuala
class Bilet : public IAfisabil {
protected:
    int idBilet;
    string numeClient;
    string film;

public:
    Bilet(int id, string client, string numeFilm);

    virtual double pret() const = 0;

    void afisare() const override;

    virtual ~Bilet() {}
};

class BiletNormal : public Bilet {
public:
    BiletNormal(int id, string client, string numeFilm);

    double pret() const override;
    void afisare() const override;
};

class BiletStudent : public Bilet {
public:
    BiletStudent(int id, string client, string numeFilm);

    double pret() const override;
    void afisare() const override;
};

class BiletVIP : public Bilet {
public:
    BiletVIP(int id, string client, string numeFilm);

    double pret() const override;
    void afisare() const override;
};

}

#endif
