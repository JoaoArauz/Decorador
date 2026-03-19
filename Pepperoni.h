//
// Created by ESCINF on 19/03/2026.
//

#ifndef PIZZA_PEPPERONI_H
#define PIZZA_PEPPERONI_H
#include "DecoradorPizza.h"


class Pepperoni : public DecoradorPizza {
public:
    Pepperoni();
    Pepperoni(Pizza * pizza);
    string descripcion() const override;
    double costo() const override;
};


#endif //PIZZA_PEPPERONI_H