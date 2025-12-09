#include "../include/C_Continent.h"
#include <iostream>

#include "../include/C_Carnivores.h"

C_Continent::C_Continent(const std::string &name, double area, int animals_count, int population,
                         std::initializer_list<C_Carnivores *> carnivores,
                         std::initializer_list<C_Herbivores *> herbivores)
    : m_s_name(name), d_area(area), m_n_animals_count(animals_count), m_n_population(population) {
    m_a_carnivores.reserve(carnivores.size());
    m_a_herbivores.reserve(herbivores.size());

    for (C_Carnivores *carnivore: carnivores) m_a_carnivores.push_back(carnivore);
    for (C_Herbivores *herbivore: herbivores) m_a_herbivores.push_back(herbivore);
}

void C_Continent::PrintCarnivores() const {
    std::cout << "Carnivores of " << m_s_name << ": \n";
    for (C_Carnivores *carnivore: m_a_carnivores)
        carnivore->PrintInfo();
}

void C_Continent::PrintHerbivores() const {
    std::cout << "Herbivores of " << m_s_name << ": \n";
    for (C_Herbivores *herbivore: m_a_herbivores)
        herbivore->PrintInfo();
}

void C_Continent::AddCarnivore(C_Carnivores *carnivore) {
    m_a_carnivores.push_back(carnivore);
}

void C_Continent::AddHerbivore(C_Herbivores *herbivore) {
    m_a_herbivores.push_back(herbivore);
}
