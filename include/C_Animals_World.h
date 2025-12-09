#ifndef ANIMALSWORLD_C_ANIMALS_WORLD_H
#define ANIMALSWORLD_C_ANIMALS_WORLD_H
#include <vector>

#include "C_Animal.h"
#include "C_Continent.h"


class C_Animals_World {
    C_Continent *m_africa = nullptr;
    C_Continent *m_north_america = nullptr;
    std::vector<C_Herbivores *> m_a_herbivores;
    std::vector<C_Carnivores *> m_a_carnivores;

public:
    void MealHerbivores() const;

    void MealCarnivores(const C_Continent *&continent) const;
};


#endif
