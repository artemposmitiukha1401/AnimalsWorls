#ifndef ANIMALSWORLD_C_CARNIVORES_H
#define ANIMALSWORLD_C_CARNIVORES_H
#include <string>

#include "C_Animal.h"
#include "I_Eat_Pray.h"
#include "I_Print.h"


class C_Carnivores : public C_Animal, public I_Eat_Pray {
protected:
    bool m_b_apex_predator = false;
    double m_d_claw_length = 0.0;
    double m_d_canine_length = 0.0;
    int m_n_power = 0;

public:
    C_Carnivores(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, int n_power,
                 bool b_apex_predator,
                 double d_claw_length, double d_canine_length);

    void PrintInfo() const override;

    void EatPray(const C_Continent *&continent) override = 0;
};


#endif
