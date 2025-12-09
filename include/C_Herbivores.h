#ifndef ANIMALSWORLD_C_HERBIROVES_H
#define ANIMALSWORLD_C_HERBIROVES_H
#include "C_Animal.h"
#include "I_Eat_Grass.h"


class C_Herbivores : public C_Animal, public I_Eat_Grass {
protected:
    int m_n_stomach_chambers = 0;
    double m_d_digestion_rate = 0.0;
    double m_d_height = 0.0;

public:
    C_Herbivores(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, int n_stomach_chambers,
                 double d_digestion_rate, double d_height);

    void PrintInfo() const override;

    void EatGrass(int n_grass_amount) override = 0;
};


#endif
