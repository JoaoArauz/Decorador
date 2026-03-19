#include <iostream>
#include <string>
#include "PizzaBase.h"
#include "Pepperoni.h"
#include "Pizza.h"
#include "Vegetariana.h"
#include "Jamon.h"
using namespace std;

int main() {
    Pizza* pizza1 = new Vegetariana(new Jamon(new Pepperoni(new PizzaBase())));
    cout<< pizza1->descripcion() << endl;
    cout<<"Costo: $"<<pizza1->costo()<<endl;
    delete pizza1;


    return 0;
}