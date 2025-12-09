#include "../include/C_Animal.h"
#include <iostream>

C_Animal::C_Animal(const std::string &s_name, int n_age, double d_weight, bool b_is_alive)
    : m_s_name(s_name), m_n_age(std::abs(n_age)), m_n_weight(std::abs(d_weight)), m_b_is_alive(b_is_alive) {
}


void C_Animal::PrintInfo() const {
    std::cout << "Name: " << m_s_name
            << "\nAge: " << m_n_age
            << "\nWeight: " << m_n_weight
            << "\nIsAlive: " << m_b_is_alive << std::endl;
}

