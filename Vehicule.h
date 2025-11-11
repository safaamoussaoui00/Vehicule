#pragma once


#include <iostream>
using namespace std;

class Vehicule {
protected:
    float vitesse; 

public:
    Vehicule(float vitesse = 0);
    virtual void afficher();;
   virtual ~Vehicule();
   virtual float calculerAcceleration() = 0;
    
};




