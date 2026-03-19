//
// Created by ESCINF on 19/03/2026.
//

#ifndef PIZZA_CALZONE_H
#define PIZZA_CALZONE_H
#include <string>
using namespace std;

class Calzone {
public:
    virtual string descripcion() const = 0;
    virtual double costo() const = 0;
    virtual ~Calzone() {}
};


#endif //PIZZA_CALZONE_H