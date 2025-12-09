#include "../include/C_Lion.h"

#include <iostream>

C_Lion::C_Lion(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, bool b_apex_predator,
               double d_claw_length, double d_canine_length, int n_power, double d_mane_size, double d_speed,
               const std::string &s_coat_color)
    : C_Carnivores(s_name, n_age, d_weight, b_is_alive, n_power, b_apex_predator, d_claw_length, d_canine_length),
      m_d_mane_size(d_mane_size), m_d_speed(d_speed), m_s_coat_color(s_coat_color) {
}

void C_Lion::PrintInfo() const {
    C_Carnivores::PrintInfo();
    std::cout << "Mane size: " << m_d_mane_size
            << "\nSpeed: " << m_d_speed
            << "\nCoat color: " << m_s_coat_color << std::endl;
}

void C_Lion::EatPray(const C_Continent *&continent) {
    std::vector<C_Herbivores *> herbivores = continent->GetHerbivores();
    if (herbivores.empty()) {
        std::cerr << "No pray to hunt!\n";
        return;
    }
    int random_prey = std::rand() % herbivores.size();
    C_Animal *prey = herbivores[random_prey];
    if (prey->GetWeight() > m_n_power) {
        m_n_power -= 10;
        if (m_n_power <= 0) m_n_power = 0;
        std::cerr << m_s_name << " couldn't kill " << prey->GetName() << "!\n Not powerful enough\n";
    } else if (prey->GetWeight() < m_n_power) {
        m_n_power += 10;
        prey->Death();
        std::cout << m_s_name << " killed " << prey->GetName() << "!\n";
    }
}
