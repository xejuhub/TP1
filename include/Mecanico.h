#ifndef MECANICO_H
#define MECANICO_H

#include <string>
using namespace std;

class Mecanico {
private:
    string nombre;
    double valorHora;
    double sueldoBase;

public:
    Mecanico(string nombre, double valorHora, double sueldoBase);
    string getNombre() const;
    double getValorHora() const;
    double getSueldoBase() const;
};

#endif
