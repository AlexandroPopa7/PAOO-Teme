#include "Bilet.h"

namespace bilete {

Bilet::Bilet(int id, string client, string numeFilm)
    : idBilet(id), numeClient(client), film(numeFilm)
{
}

void Bilet::afisare() const {
    cout << "ID bilet: " << idBilet << endl;
    cout << "Client: " << numeClient << endl;
    cout << "Film: " << film << endl;
    cout << "Pret: " << pret() << " lei" << endl;
}

BiletNormal::BiletNormal(int id, string client, string numeFilm)
    : Bilet(id, client, numeFilm)
{
}

double BiletNormal::pret() const {
    return 35;
}

void BiletNormal::afisare() const {
    cout << "Tip: Normal" << endl;
    Bilet::afisare();
}

BiletStudent::BiletStudent(int id, string client, string numeFilm)
    : Bilet(id, client, numeFilm)
{
}

double BiletStudent::pret() const {
    return 20;
}

void BiletStudent::afisare() const {
    cout << "Tip: Student" << endl;
    Bilet::afisare();
}

BiletVIP::BiletVIP(int id, string client, string numeFilm)
    : Bilet(id, client, numeFilm)
{
}

double BiletVIP::pret() const {
    return 60;
}

void BiletVIP::afisare() const {
    cout << "Tip: VIP" << endl;
    Bilet::afisare();
}

}
