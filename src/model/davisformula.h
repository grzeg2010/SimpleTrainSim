#ifndef DAVISFORMULA_H
#define DAVISFORMULA_H

#include <QObject>

class DavisFormula : public QObject
{
    Q_OBJECT

    double m_coefficient_a;
    double m_coefficient_b;
    double m_coefficient_c;
public:
    explicit DavisFormula(QObject *parent = nullptr);

    static double coefficient_a(const double tonnes_per_axle);
    static double coefficient_b(const double speed_kmh);
    static double coefficient_c(const double frontal_area_m2, const double speed_kmh, const double weight_in_tonnes);

signals:
};

#endif // DAVISFORMULA_H
