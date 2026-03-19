//
// Created by ESCINF on 19/03/2026.
//

#include "Vegetariana.h"

Vegetariana::Vegetariana(Pizza* pizza) {
    this->pizza = pizza;
}

Vegetariana::Vegetariana() {
    this->pizza = nullptr;
}

string Vegetariana::descripcion() const {
    return this->pizza->descripcion() + " Vegetariana";
}

double Vegetariana::costo() const {
    return this->pizza->costo() + 1.0;
}
