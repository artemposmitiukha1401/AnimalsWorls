#ifndef ANIMALSWORLD_CONTINENT_H
#define ANIMALSWORLD_CONTINENT_H
#include <vector>

#include "C_Herbivores.h"
#include "I_Print.h"

class C_Carnivores;
class Herbivores;

class C_Continent : public I_Print {
protected:
    std::vector<C_Carnivores *> m_a_carnivores;
    std::vector<C_Herbivores *> m_a_herbivores;
    std::string m_s_name;
    double d_area = 0.0;
    size_t m_n_animals_count = 0;
    int m_n_population = 0;

public:
    C_Continent(const std::string &name, double area, int animals_count, int population,
                std::initializer_list<C_Carnivores *> carnivores, std::initializer_list<C_Herbivores *> herbivores);

    void PrintInfo() const override = 0;

    virtual void PrintCarnivores() const;

    virtual void PrintHerbivores() const;

    void AddCarnivore(C_Carnivores *carnivore);

    void AddHerbivore(C_Herbivores *herbivore);

    std::vector<C_Carnivores *> GetCarnivores() const { return m_a_carnivores; }
    std::vector<C_Herbivores *> GetHerbivores() const { return m_a_herbivores; }
};


#endif
