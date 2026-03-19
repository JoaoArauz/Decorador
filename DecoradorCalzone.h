//
// Created by ESCINF on 19/03/2026.
//

#ifndef PIZZA_DECORADORCALZONE_H
#define PIZZA_DECORADORCALZONE_H
#include "Calzone.h"

class DecoradorCalzone : public Calzone {
protected:
    Calzone* calzone;
public:
    DecoradorCalzone();
    explicit DecoradorCalzone(Calzone* calzone);
    ~DecoradorCalzone() override;
};


#endif //PIZZA_DECORADORCALZONE_H