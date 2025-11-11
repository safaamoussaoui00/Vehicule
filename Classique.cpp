#include "Classique.h"



    Classique::Classique(float v, string mo, float q)
        : Voiture( v, mo) {
        this->quantiteFuel = q;
    }

    void Classique::afficher() const {
       
        Voiture::afficher();
        cout << "Quantite de fuel: " << this->quantiteFuel <<  endl;
    }

    float Classique::calculerFuel() {
      
        return this->quantiteFuel * 0.8;
    }

   



