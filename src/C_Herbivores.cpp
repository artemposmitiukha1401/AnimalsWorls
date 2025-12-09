#include "../include/C_Herbivores.h"

#include <iostream>

C_Herbivores::C_Herbivores(const std::string &s_name, int n_age, double d_weight, bool b_is_alive,
                           int n_stomach_chambers, double d_digestion_rate, double d_height)
    : C_Animal(s_name, n_age, d_weight, b_is_alive), m_n_stomach_chambers(n_stomach_chambers),
      m_d_digestion_rate(d_digestion_rate), m_d_height(d_height) {
}

void C_Herbivores::PrintInfo() const {
    C_Animal::PrintInfo();
    std::cout << "Stomach chambers: " << m_n_stomach_chambers
            << "\nDigestion rate: " << m_d_digestion_rate
            << "\nHeight: " << m_d_height << std::endl;
}

