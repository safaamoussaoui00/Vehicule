#include "Voiture.h"

Voiture::Voiture(float v, string mo) : Vehicule(v) {
    this->modele = mo;
}

void Voiture::afficher() const {
     cout   << ", Modele: " << this->modele
        << ", Vitesse: " << this->vitesse << " km" << endl;
}

float Voiture::calculerAcceleration() {
   
    return this->vitesse / 10.0; //si on suppose acce =10
}



