cmake_minimum_required(VERSION 4.1)
project(Pizza)

set(CMAKE_CXX_STANDARD 20)

add_executable(Pizza main.cpp
        Pizza.cpp
        Pizza.h
        DecoradorPizza.cpp
        DecoradorPizza.h
        PizzaBase.cpp
        PizzaBase.h
        Pepperoni.cpp
        Pepperoni.h
        Jamon.cpp
        Jamon.h
        Vegetariana.cpp
        Vegetariana.h
        Calzone.cpp
        Calzone.h
        DecoradorCalzone.cpp
        DecoradorCalzone.h
        CalzoneBase.cpp
        CalzoneBase.h)
