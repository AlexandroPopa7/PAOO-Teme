#ifndef IAFISABIL_H
#define IAFISABIL_H

#include <iostream>
using namespace std;

// Interfata: doar functii pur virtuale + destructor virtual
class IAfisabil {
public:
    virtual void afisare() const = 0;
    virtual ~IAfisabil() {}
};

inline ostream& operator<<(ostream& out, const IAfisabil& obiect) {
    obiect.afisare();
    return out;
}

#endif
