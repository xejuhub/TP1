#include <iostream>
#include "Taller.h"
using namespace std;

int main() {
    //mecánicos
    Mecanico m1("Carlos", 2000, 50000);
    Mecanico m2("Luis", 2500, 55000);

    // repuestos
    Repuesto r1("Filtro de aceite", 8000, "Nacional");
    Repuesto r2("Pastillas de freno", 12000, "Europa");
    Repuesto r3("Bujías", 6000, "Limitrofe");
    Repuesto r4("Amortiguador", 20000, "America");

    // reparaciones
    Reparacion rep1(m1, {r1, r2}, 5); // 5 horas
    Reparacion rep2(m2, {r3, r4}, 8); // 8 horas

    // taller
    Taller taller;
    taller.agregarReparacion(rep1);
    taller.agregarReparacion(rep2);

    cout << "Sueldo de Carlos: $" << taller.sueldoMecanico("Carlos") << endl;
    cout << "Suma total de repuestos: $" << taller.sumaCostoRepuestos() << endl;
    cout << "Reparacion mas cara: $" << taller.reparacionMasCara() << endl;

    return 0;
}
