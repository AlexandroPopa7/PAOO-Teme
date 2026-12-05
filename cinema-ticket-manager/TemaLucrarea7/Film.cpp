#include "Film.h"

Film::Film(string t, string g, int d, double r)
    : titlu(t), gen(g), durata(d), rating(r)
{
}

bool Film::operator==(const Film& alt) const {
    return titlu == alt.titlu && durata == alt.durata;
}

void Film::afisare() const {
    cout << "Titlu: " << titlu << endl;
    cout << "Gen: " << gen << endl;
    cout << "Durata: " << durata << " minute" << endl;
    cout << "Rating: " << rating << endl;
}
