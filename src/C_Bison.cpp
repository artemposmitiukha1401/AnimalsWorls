
#include "../include/C_Bison.h"

#include <iostream>
#include <ostream>

C_Bison::C_Bison(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, int n_stomach_chambers,
                 double d_digestion_rate, double d_height, double d_shoulder_height, double d_horn_length,
                 double d_hump_size)
    : C_Herbivores(s_name, n_age, d_weight, b_is_alive, n_stomach_chambers, d_digestion_rate, d_height),
      m_d_shoulder_height(d_shoulder_height), m_d_horn_length(d_horn_length), m_d_hump_size(d_hump_size) {
}

void C_Bison::PrintInfo() const {
    C_Herbivores::PrintInfo();
    std::cout << "Shoulders height: " << m_d_shoulder_height
            << "\nHorn length: " << m_d_horn_length
            << "\nHump size: " << m_d_hump_size << std::endl;
}

void C_Bison::EatGrass(int n_grass_amount) {
    std::cout << m_s_name << " ate some grass\n";
    m_n_weight += 10;
}
