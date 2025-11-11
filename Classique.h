#pragma once


#include "Voiture.h"

class Classique : public Voiture {
protected:
    float quantiteFuel; 
public:
    Classique( float v = 0, string mo = "", float q = 0);
    void afficher() const ;
    float calculerFuel(); 
    ~Classique() {}
};

