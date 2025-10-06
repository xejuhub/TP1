#include "Reparacion.h"

Reparacion::Reparacion(Mecanico mecanico, vector<Repuesto> repuestos, double horasTrabajadas)
    : mecanico(mecanico), repuestos(repuestos), horasTrabajadas(horasTrabajadas) {}

double Reparacion::calcularCostoTotal() const {
    double costoRepuestos = 0.0;
    for (const auto& r : repuestos)
        costoRepuestos += r.calcularCostoFinal();

    double costoHoras = horasTrabajadas * mecanico.getValorHora();
    double total = costoRepuestos + costoHoras;

    // Comisión del 30%
    total += total * 0.30;
    return total;
}

const Mecanico& Reparacion::getMecanico() const {
    return mecanico;
}
