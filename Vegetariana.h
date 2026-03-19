//
// Created by ESCINF on 19/03/2026.
//

#ifndef PIZZA_VEGETARIANA_H
#define PIZZA_VEGETARIANA_H
#include "DecoradorPizza.h"


class Vegetariana : public DecoradorPizza{
public:
    Vegetariana();
    Vegetariana(Pizza* pizza);
    string descripcion() const override;
    double costo() const override;
};


#endif //PIZZA_VEGETARIANA_H