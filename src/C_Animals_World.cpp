#include "../include/C_Animals_World.h"

#include <iostream>

#include "../include/C_Carnivores.h"


void C_Animals_World::MealHerbivores() const {
    for (auto herbivore: m_a_herbivores)
        herbivore->EatGrass(rand() % 100);
    std::cout << "Herbivores was mealed\n";
}

void C_Animals_World::MealCarnivores(const C_Continent *&continent) const {
    for (auto carnivore: m_a_carnivores)
        carnivore->EatPray(continent);
    std::cout << "Carnivores was mealed\n";
}
