#include "../include/C_Wolf.h"

#include <iostream>
#include <ostream>

C_Wolf::C_Wolf(const std::string &s_name, int n_age, double d_weight, bool b_is_alive, bool b_apex_predator,
               int n_power,
               double d_claw_length, double d_canine_length, double d_fur_thickness, const std::string &s_fur_color,
               double d_bite_force)
    : C_Carnivores(s_name, n_age, d_weight, b_is_alive, n_power, b_apex_predator, d_claw_length, d_canine_length),
      m_d_fur_thickness(d_fur_thickness), m_s_fur_color(s_fur_color), m_d_bite_force(d_bite_force) {
}

void C_Wolf::PrintInfo() const {
    C_Carnivores::PrintInfo();
    std::cout << "Fur thickness: " << m_d_fur_thickness
            << "\nFur color: " << m_s_fur_color
            << "\nBite force: " << m_d_bite_force << std::endl;
}

void C_Wolf::EatPray(const C_Continent *&continent) {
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
