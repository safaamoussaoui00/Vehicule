#pragma once


#include "Voiture.h"

class Electrique : public Voiture {
protected:
    float quantiteCharge; 
public:
    Electrique(float v = 0, string mo = "", float q = 0);
    void afficher() const ;
    float calculerCharge();
   
    ~Electrique() {}
};




