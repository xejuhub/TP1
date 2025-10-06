#ifndef REPUESTO_H
#define REPUESTO_H

#include <string>
using namespace std;

class Repuesto {
private:
    string nombre;
    double costoBase;
    string origen; // Nacional, Limítrofe, América, Europa

public:
    Repuesto(string nombre, double costoBase, string origen);
    double calcularCostoFinal() const;
    string getNombre() const;
};

#endif // REPUESTO_H
