//
// Created by ESCINF on 19/03/2026.
//

#ifndef PIZZA_JAMON_H
#define PIZZA_JAMON_H
#include "DecoradorPizza.h"


class Jamon : public DecoradorPizza{
public:
    Jamon();
    Jamon(Pizza* pizza);
    string descripcion() const override;
    double costo() const override;
};


#endif //PIZZA_JAMON_H