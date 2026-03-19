//
// Created by ESCINF on 19/03/2026.
//

#ifndef PIZZA_PIZZABASE_H
#define PIZZA_PIZZABASE_H
#include "Pizza.h"


class PizzaBase : public Pizza {
public:
    string descripcion() const override;
    double costo() const override;
};


#endif //PIZZA_PIZZABASE_H