#ifndef ANIMALSWORLD_AFRICA_H
#define ANIMALSWORLD_AFRICA_H
#include "C_Continent.h"


class C_Africa : public C_Continent {
    std::vector<std::string> m_a_climate_zones;
    std::vector<std::string> m_a_main_rivers;

public:
    C_Africa(const std::string &s_name, double d_area, int n_animals_count, int n_population,
             std::initializer_list<C_Carnivores *> a_carnivores, std::initializer_list<C_Herbivores *> a_herbivores,
             const std::initializer_list<std::string> &a_climate_zones, const std::vector<std::string> &a_main_rivers);

    void PrintInfo() const override;

    void PrintCarnivores() const override;

    void PrintHerbivores() const override;

    void PrintClimateZones() const;

    void PrintMainRivers() const;
};


#endif
