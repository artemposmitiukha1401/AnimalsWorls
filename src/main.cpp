#include <iostream>
#include <cstdlib>
#include <ctime>

#include "../include/C_Africa.h"
#include "../include/C_Lion.h"
#include "../include/C_Bison.h"
#include "../include/C_Wolf.h"
#include "../include/C_Wildebeest.h"
#include "../include/C_Animals_World.h"
#include "../include/C_North_America.h"
#include "../include/C_Herbivores.h"
#include "../include/C_Carnivores.h"

int main() {
    srand(static_cast<unsigned>(time(nullptr)));

    C_Lion *lion_1 = new C_Lion("Simba", 5, 190.0, true, true, 5.0, 7.0, 180, 0.8, 60.0, "Golden");
    C_Lion *lion_2 = new C_Lion("Mufasa", 8, 210.0, true, true, 6.0, 8.0, 200, 1.0, 58.0, "Dark Golden");

    C_Wildebeest *wildebeest_1 = new C_Wildebeest("Gnu-1", 3, 200.0, true, 4, 0.75, 1.4, 0.6, 0.5, 100);
    C_Wildebeest *wildebeest_2 = new C_Wildebeest("Gnu-2", 2, 180.0, true, 4, 0.70, 1.3, 0.55, 0.45, 80);
    C_Wildebeest *wildebeest_3 = new C_Wildebeest("Gnu-3", 4, 220.0, true, 4, 0.80, 1.5, 0.65, 0.55, 120);

    C_Wolf *wolf_1 = new C_Wolf("Grey Wolf", 4, 70.0, true, true, 140, 3.5, 6.0, 5.0, "Grey", 400.0);
    C_Wolf *wolf_2 = new C_Wolf("Alpha Wolf", 6, 80.0, true, true, 160, 4.0, 6.5, 6.0, "Dark Grey", 450.0);

    C_Bison *bison_1 = new C_Bison("Thunder", 6, 800.0, true, 4, 0.65, 1.8, 1.9, 0.5, 0.3);
    C_Bison *bison_2 = new C_Bison("Storm", 5, 750.0, true, 4, 0.60, 1.7, 1.8, 0.45, 0.28);
    C_Bison *bison_3 = new C_Bison("Mountain", 7, 850.0, true, 4, 0.70, 1.9, 2.0, 0.55, 0.35);

    std::cout << "Lion name: " << lion_1->GetName() << "\n";
    std::cout << "Lion weight: " << lion_1->GetWeight() << "\n";
    lion_1->PrintInfo();

    std::cout << "\nWildebeest-1 before death:\n";
    wildebeest_1->PrintInfo();
    wildebeest_1->Death();
    std::cout << "Wildebeest-1 after calling Death()\n\n";

    std::cout << "Bison weight before eating: " << bison_1->GetWeight() << "\n";
    bison_1->EatGrass(5);
    std::cout << "Bison weight after eating: " << bison_1->GetWeight() << "\n";
    bison_2->EatGrass(3);
    bison_3->EatGrass(7);

    wildebeest_2->PrintInfo();
    bison_1->PrintInfo();

    C_Africa *africa = new C_Africa(
        "Africa",
        30370000.0,
        5,
        1400000000,
        {lion_1, lion_2},
        {wildebeest_1, wildebeest_2, wildebeest_3},
        {"Tropical", "Savanna", "Desert"},
        {"Nile", "Congo", "Niger"}
    );

    africa->PrintInfo();
    africa->PrintClimateZones();
    africa->PrintMainRivers();
    africa->PrintCarnivores();
    africa->PrintHerbivores();

    C_North_America *north_america = new C_North_America(
        "North America",
        24709000.0,
        5,
        580000000,
        {wolf_1, wolf_2},
        {bison_1, bison_2, bison_3},
        780.0,
        "Denali (McKinley)",
        6275.0
    );

    north_america->PrintInfo();

    std::vector<C_Carnivores *> africa_carnivores = africa->GetCarnivores();
    std::cout << "Africa has " << africa_carnivores.size() << " carnivores\n";

    std::vector<C_Herbivores *> africa_herbivores = africa->GetHerbivores();
    std::cout << "Africa has " << africa_herbivores.size() << " herbivores\n";

    C_Lion *new_lion = new C_Lion("Scar", 7, 200.0, true, true, 5.5, 7.5, 190, 0.9, 59.0, "Tan");
    C_Wildebeest *new_wildebeest = new C_Wildebeest("Gnu-4", 2, 170.0, true, 4, 0.68, 1.2, 0.50, 0.40, 70);

    africa->AddCarnivore(new_lion);
    africa->AddHerbivore(new_wildebeest);
    std::cout << "After adding: Africa has " << africa->GetCarnivores().size() << " carnivores\n";
    std::cout << "After adding: Africa has " << africa->GetHerbivores().size() << " herbivores\n";

    const C_Continent *africa_ptr = africa;
    std::cout << "\nLion hunting:\n";
    lion_1->EatPray(africa_ptr);

    std::cout << "\nWolf hunting:\n";
    const C_Continent *north_america_ptr = north_america;
    wolf_1->EatPray(north_america_ptr);
    wolf_2->EatPray(north_america_ptr);

    lion_2->PrintInfo();
    wolf_1->PrintInfo();

    C_Animals_World *animal_world = new C_Animals_World();

    std::cout << "\nBefore feeding:\n";
    std::cout << "Wildebeest-2 weight: " << wildebeest_2->GetWeight() << "\n";
    std::cout << "Bison-2 weight: " << bison_2->GetWeight() << "\n";

    animal_world->MealHerbivores();

    std::cout << "After feeding:\n";
    std::cout << "Wildebeest-2 weight: " << wildebeest_2->GetWeight() << "\n";
    std::cout << "Bison-2 weight: " << bison_2->GetWeight() << "\n";

    std::cout << "Carnivores hunting in Africa:\n";
    animal_world->MealCarnivores(africa_ptr);

    std::cout << "\nCarnivores hunting in North America:\n";
    animal_world->MealCarnivores(north_america_ptr);

    for (int cycle = 1; cycle <= 3; cycle++) {
        animal_world->MealHerbivores();
        animal_world->MealCarnivores(africa_ptr);
        animal_world->MealCarnivores(north_america_ptr);
    }

    std::cout << "\nAfrica:\n";
    africa->PrintCarnivores();
    africa->PrintHerbivores();

    std::cout << "\nNorth America:\n";
    north_america->PrintCarnivores();
    north_america->PrintHerbivores();

    delete africa;
    delete north_america;
    delete animal_world;
    delete lion_1;
    delete lion_2;
    delete new_lion;
}
