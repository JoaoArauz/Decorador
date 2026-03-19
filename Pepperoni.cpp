//
// Created by ESCINF on 19/03/2026.
//

#include "Pepperoni.h"

Pepperoni::Pepperoni(Pizza *pizza) {
    this->pizza = pizza;
}

Pepperoni::Pepperoni() {
    this->pizza = nullptr;
}

string Pepperoni::descripcion() const {
    return this->pizza->descripcion() + " Pepperoni";
}

double Pepperoni::costo() const {
    return this->pizza->costo() + 1.0;
}
