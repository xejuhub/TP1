#include "Taller.h"

void Taller::agregarReparacion(const Reparacion& rep) {
    reparaciones.push_back(rep);
}

double Taller::sumaCostoRepuestos() const {
    double suma = 0.0;
    for (const auto& rep : reparaciones) {
        double subtotal = 0.0;
        Reparacion copia = rep;
        subtotal = rep.calcularCostoTotal() / 1.3;
        suma += subtotal - (copia.getMecanico().getValorHora());
    }
    return suma;
}

double Taller::sueldoMecanico(const string& nombre) const {
    double total = 0.0;
    for (const auto& rep : reparaciones) {
        if (rep.getMecanico().getNombre() == nombre) {
            total += rep.getMecanico().getSueldoBase();
        }
    }
    return total;
}

double Taller::reparacionMasCara() const {
    double max = 0.0;
    for (const auto& rep : reparaciones) {
        double costo = rep.calcularCostoTotal();
        if (costo > max)
            max = costo;
    }
    return max;
}
