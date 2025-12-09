
#include "../include/C_Wildebeest.h"

#include <iostream>
#include <ostream>

C_Wildebeest::C_Wildebeest(const std::string &s_name, int n_age, double d_weight, bool b_is_alive,
                           int n_stomach_chambers, double d_digestion_rate, double d_height, double d_horn_span,
                           double d_teil_length,
                           int n_herd_size)
    : C_Herbivores(s_name, n_age, d_weight, b_is_alive, n_stomach_chambers, d_digestion_rate, d_height),
      m_d_horn_span(d_horn_span), m_d_teil_length(d_teil_length), m_n_herd_size(n_herd_size) {
}

void C_Wildebeest::PrintInfo() const {
    C_Herbivores::PrintInfo();
    std::cout << "Horn span: " << m_d_horn_span
            << "\nTail length: " << m_d_teil_length
            << "\nHerd size: " << m_n_herd_size << std::endl;
}

void C_Wildebeest::EatGrass(int n_grass_amount) {
    std::cout << m_s_name << " ate some grass\n";
    m_n_weight += 10;
}
