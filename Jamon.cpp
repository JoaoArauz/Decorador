//
// Created by ESCINF on 19/03/2026.
//

#include "Jamon.h"

Jamon::Jamon(Pizza* pizza) {
    this->pizza = pizza;
}

Jamon::Jamon() {
    this->pizza = nullptr;
}

string Jamon::descripcion() const {
    return this->pizza->descripcion() + " Jamon";
}

double Jamon::costo() const {
    return this->pizza->costo() + 1.0;
}
