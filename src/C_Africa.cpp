#include "../include/C_Africa.h"
#include <iostream>

C_Africa::C_Africa(const std::string &s_name, double d_area, int n_animals_count, int n_population,
                   std::initializer_list<C_Carnivores *> a_carnivores,
                   std::initializer_list<C_Herbivores *> a_herbivores,
                   const std::initializer_list<std::string> &a_climate_zones,
                   const std::vector<std::string> &a_main_rivers)
    : C_Continent(s_name, d_area, n_animals_count, n_population, a_carnivores, a_herbivores) {
    m_a_climate_zones.reserve(a_climate_zones.size());
    m_a_main_rivers.reserve(a_main_rivers.size());
    for (const auto &climate_zone: a_climate_zones) m_a_climate_zones.push_back(climate_zone);
    for (const auto &main_river: a_main_rivers) m_a_main_rivers.push_back(main_river);
}

void C_Africa::PrintInfo() const {
    std::cout << m_s_name
            << "\nArea: " << d_area << " м²"
            << "\nPopulation: " << m_n_population << " people"
            << "\nAnimals count: " << m_n_animals_count
            << "\nClimate Zones:\n";
    PrintClimateZones();
    std::cout << "Main rivers: \n";
    PrintMainRivers();

    PrintCarnivores();
    PrintHerbivores();
}

void C_Africa::PrintCarnivores() const {
    C_Continent::PrintCarnivores();
}

void C_Africa::PrintHerbivores() const {
    C_Continent::PrintHerbivores();
}

void C_Africa::PrintClimateZones() const {
    for (const auto &zone: m_a_climate_zones) std::cout << zone << std::endl;
}

void C_Africa::PrintMainRivers() const {
    for (const auto &river: m_a_main_rivers) std::cout << river << std::endl;
}
