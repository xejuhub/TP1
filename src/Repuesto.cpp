#include "Repuesto.h"

Repuesto::Repuesto(string nombre, double costoBase, string origen)
    : nombre(nombre), costoBase(costoBase), origen(origen) {}

double Repuesto::calcularCostoFinal() const {
    double recargo = 0.0;
    if (origen == "Nacional")
        recargo = 0.10;
    else if (origen == "Limitrofe")
        recargo = 0.18;
    else if (origen == "America")
        recargo = 0.25;
    else if (origen == "Europa")
        recargo = 0.28;

    return costoBase + (costoBase * recargo);
}

string Repuesto::getNombre() const {
    return nombre;
}
