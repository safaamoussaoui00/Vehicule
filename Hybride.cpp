#include "Hybride.h"

Hybride::Hybride( float v, string mo, float fuel, float charge)
    : Classique( v, mo, fuel), Electrique( v, mo, charge) {
}

void Hybride::afficher() const {
  
    Classique::afficher();  
    cout << "Quantite de charge: " << this->quantiteCharge << " kWh" << endl; 
}

