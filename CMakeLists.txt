cmake_minimum_required(VERSION 4.0)
project(AnimalsWorld)

set(CMAKE_CXX_STANDARD 20)

add_executable(AnimalsWorld src/main.cpp
        src/C_Continent.cpp
        include/C_Continent.h
        include/I_Print.h
        src/C_Africa.cpp
        include/C_Africa.h
        src/C_Carnivores.cpp
        include/C_Carnivores.h
        src/C_Animal.cpp
        include/C_Animal.h
        include/I_Eat_Grass.h
        include/I_Eat_Pray.h
        src/C_Herbivores.cpp
        include/C_Herbivores.h
        src/C_Animals_World.cpp
        include/C_Animals_World.h
        src/C_North_America.cpp
        include/C_North_America.h
        src/C_Bison.cpp
        include/C_Bison.h
        src/C_Wildebeest.cpp
        include/C_Wildebeest.h
        src/C_Lion.cpp
        include/C_Lion.h
        src/C_Wolf.cpp
        include/C_Wolf.h)
