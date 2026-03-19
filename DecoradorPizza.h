//
// Created by ESCINF on 19/03/2026.
//

#ifndef PIZZA_DECORADORPIZZA_H
#define PIZZA_DECORADORPIZZA_H
#include "Pizza.h"

class DecoradorPizza : public Pizza {
protected:
    Pizza* pizza;
public:
    DecoradorPizza();
    explicit DecoradorPizza(Pizza* pizza);
    ~DecoradorPizza() override;
};


#endif //PIZZA_DECORADORPIZZA_H