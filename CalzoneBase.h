//
// Created by ESCINF on 19/03/2026.
//

#ifndef PIZZA_CALZONEBASE_H
#define PIZZA_CALZONEBASE_H
#include "Calzone.h"


class CalzoneBase : public Calzone {
public:
    string descripcion() const override;
    double costo() const override;
};


#endif //PIZZA_CALZONEBASE_H