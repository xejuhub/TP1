#ifndef REPARACION_H
#define REPARACION_H

#include <vector>
#include "Mecanico.h"
#include "Repuesto.h"

class Reparacion {
private:
    Mecanico mecanico;
    vector<Repuesto> repuestos;
    double horasTrabajadas;

public:
    Reparacion(Mecanico mecanico, vector<Repuesto> repuestos, double horasTrabajadas);
    double calcularCostoTotal() const;
    const Mecanico& getMecanico() const;
};

#endif // REPARACION_H
