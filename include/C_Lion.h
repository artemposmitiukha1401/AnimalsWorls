#ifndef ANIMALSWORLD_C_LION_H
#define ANIMALSWORLD_C_LION_H
#include "C_Carnivores.h"


class C_Lion : public C_Carnivores {
    double m_d_mane_size = 0.0;
    double m_d_speed = 0.0;
    std::string m_s_coat_color;

public:
    C_Lion(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, bool b_apex_predator,
           double d_claw_length, double d_canine_length, int n_power, double d_mane_size, double d_speed,
           const std::string &s_coat_color);

    void PrintInfo() const override;

    void EatPray(const C_Continent *&continent) override;
};


#endif
