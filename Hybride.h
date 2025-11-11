#pragma once



#include "Classique.h"
#include "Electrique.h"

class Hybride : public Classique, public Electrique {
public:
    Hybride( float v = 0, string mo = "",float fuel = 0, float charge = 0);
    void afficher() const ;
   
    ~Hybride() {}
};



