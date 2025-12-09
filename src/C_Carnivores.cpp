#include "../include/C_Carnivores.h"

#include <iostream>
#include <ostream>


C_Carnivores::C_Carnivores(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, int n_power,
                           bool b_apex_predator,
                           double d_claw_length, double d_canine_length)
    : C_Animal(s_name, n_age, d_weight, b_is_alive), m_b_apex_predator(b_apex_predator), m_d_claw_length(d_claw_length),
      m_d_canine_length(d_canine_length), m_n_power(n_power) {
}

void C_Carnivores::PrintInfo() const {
    C_Animal::PrintInfo();
    std::cout << "Apex predator: " << m_b_apex_predator
            << "\nClaw length: " << m_d_claw_length
            << "\nCanine length: " << m_d_canine_length << std::endl;
}