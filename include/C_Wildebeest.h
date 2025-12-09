#ifndef ANIMALSWORLD_C_WILDEBEEST_H
#define ANIMALSWORLD_C_WILDEBEEST_H
#include "C_Herbivores.h"


class C_Wildebeest : public C_Herbivores {
    double m_d_horn_span = 0.0;
    double m_d_teil_length = 0.0;
    int m_n_herd_size = 0;

public:
    C_Wildebeest(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, int n_stomach_chambers,
                 double d_digestion_rate, double d_height, double d_horn_span, double d_teil_length, int n_herd_size);

    void PrintInfo() const override;

    void EatGrass(int n_grass_amount) override;
};


#endif
