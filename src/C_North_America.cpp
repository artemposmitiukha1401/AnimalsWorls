#include "../include/C_North_America.h"

#include <iostream>

C_North_America::C_North_America(const std::string &s_name, double d_area, int n_animals_count, int n_population,
                                 std::initializer_list<C_Carnivores *> a_carnivores,
                                 std::initializer_list<C_Herbivores *> a_herbivores,
                                 double d_average_annual_rainfall, const std::string &s_highest_peek,
                                 double d_longest_river_length)
    : C_Continent(s_name, d_area, n_animals_count, n_population, a_carnivores, a_herbivores),
      m_d_average_annual_rainfall(d_average_annual_rainfall), m_s_highest_peek(s_highest_peek),
      m_d_longest_river_length(d_longest_river_length) {
}

void C_North_America::PrintInfo() const {
    std::cout << m_s_name
            << "\nArea: " << d_area << " м²"
            << "\nPopulation: " << m_n_population << " people"
            << "\nAnimals count: " << m_n_animals_count
            << "\nAverage annual rainfall: " << m_d_average_annual_rainfall
            << "\nHighest peek: " << m_s_highest_peek
            << "\nLongest river length: " << m_d_longest_river_length << std::endl;


    PrintCarnivores();
    PrintHerbivores();
}
