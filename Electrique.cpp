#include "Electrique.h"

Electrique::Electrique( float v, string mo, float q)
    : Voiture( v, mo) {
    this->quantiteCharge = q;
}

void Electrique::afficher() const {
    
    Voiture::afficher();
    cout << "Quantite de charge: " << this->quantiteCharge <<  endl;
}

float Electrique::calculerCharge() {
 
    return this->quantiteCharge * 5;
}



