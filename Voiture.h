#pragma once


#include "Vehicule.h"

class Voiture : public Vehicule {
protected:
    string modele;
public:
    Voiture( float v = 0, string mo = "modele");
    void afficher() const ;
    float calculerAcceleration() override;
    virtual ~Voiture() {}
};

