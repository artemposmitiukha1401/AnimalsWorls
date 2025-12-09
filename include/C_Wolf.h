#ifndef ANIMALSWORLD_C_WOLF_H
#define ANIMALSWORLD_C_WOLF_H
#include <string>

#include "C_Carnivores.h"


class C_Wolf : public C_Carnivores {
    double m_d_fur_thickness = 0.0;
    std::string m_s_fur_color;
    double m_d_bite_force = 0.0;

public:
    C_Wolf(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, bool b_apex_predator, int n_power,
           double d_claw_length, double d_canine_length, double d_fur_thickness, const std::string &s_fur_color,
           double d_bite_force);

    void PrintInfo() const override;

    void EatPray(const C_Continent *&continent) override;
};


#endif
