#include "davisformula.h"

DavisFormula::DavisFormula(QObject *parent)
    : QObject{parent}
{}

double DavisFormula::coefficient_a(const double tonnes_per_axle)
{
    return 6.374 + (129 / tonnes_per_axle);
}

double DavisFormula::coefficient_b(const double speed_kmh)
{
    return 0.1371 * speed_kmh;
}

double DavisFormula::coefficient_c(const double frontal_area, const double speed_kmh, const double weight_in_tonnes)
{
    return (0.009243 * frontal_area * speed_kmh * speed_kmh) / weight_in_tonnes;
}