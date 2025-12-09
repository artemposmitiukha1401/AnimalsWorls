#ifndef ANIMALSWORLD_I_EAT_PRAY_H
#define ANIMALSWORLD_I_EAT_PRAY_H

#include "C_Continent.h"


struct I_Eat_Pray {
    virtual void EatPray(const C_Continent *&continent) = 0;
};
#endif
