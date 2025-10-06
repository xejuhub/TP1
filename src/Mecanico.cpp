#include "Mecanico.h"

Mecanico::Mecanico(string nombre, double valorHora, double sueldoBase)
    : nombre(nombre), valorHora(valorHora), sueldoBase(sueldoBase) {}

string Mecanico::getNombre() const { return nombre; }
double Mecanico::getValorHora() const { return valorHora; }
double Mecanico::getSueldoBase() const { return sueldoBase; }
