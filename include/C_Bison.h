#ifndef ANIMALSWORLD_C_BISON_H
#define ANIMALSWORLD_C_BISON_H
#include "C_Animal.h"
#include "C_Herbivores.h"

class C_Bison : public C_Herbivores {
    double m_d_shoulder_height = 0.0;
    double m_d_horn_length = 0.0;
    double m_d_hump_size = 0.0;

public:
    C_Bison(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, int n_stomach_chambers,
            double d_digestion_rate, double d_height, double d_shoulder_height, double d_horn_length,
            double d_hump_size);

    void PrintInfo() const override;

    void EatGrass(int n_grass_amount) override;
};


#endif
