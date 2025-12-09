#ifndef ANIMALSWORLD_C_NORTH_AMERICA_H
#define ANIMALSWORLD_C_NORTH_AMERICA_H
#include "C_Continent.h"


class C_North_America : public C_Continent {
    double m_d_average_annual_rainfall = 0.0;
    std::string m_s_highest_peek;
    double m_d_longest_river_length = 0.0;

public:
    C_North_America(const std::string &s_name, double d_area, int n_animals_count, int n_population,
                    std::initializer_list<C_Carnivores *> a_carnivores,
                    std::initializer_list<C_Herbivores *> a_herbivores, double d_average_annual_rainfall,
                    const std::string &s_highest_peek, double d_longest_river_length = 0.0);

    void PrintInfo() const override;
};


#endif
