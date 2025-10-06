#ifndef TALLER_H
#define TALLER_H

#include <vector>
#include "Reparacion.h"

class Taller {
private:
    vector<Reparacion> reparaciones;

public:
    void agregarReparacion(const Reparacion& rep);
    double sumaCostoRepuestos() const;
    double sueldoMecanico(const string& nombre) const;
    double reparacionMasCara() const;
};

#endif // TALLER_H
