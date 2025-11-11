#include "Vehicule.h"

Vehicule::Vehicule(float vitesse) {
    this->vitesse = vitesse;
}

void Vehicule::afficher()
{
    cout << this->vitesse << "km/h" << endl;
}

Vehicule::~Vehicule()
{
    cout << "call for vehicule dstrct" << endl;
}
