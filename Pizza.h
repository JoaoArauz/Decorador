//
// Created by ESCINF on 19/03/2026.
//

#ifndef PIZZA_PIZZA_H
#define PIZZA_PIZZA_H
#include <string>
using namespace std;

class Pizza {
public:
    virtual string descripcion() const = 0;
    virtual double costo() const = 0;
    virtual ~Pizza() {}
};

#endif //PIZZA_PIZZA_H