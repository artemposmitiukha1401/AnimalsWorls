#ifndef ANIMALSWORLD_C_ANIMAL_H
#define ANIMALSWORLD_C_ANIMAL_H
#include <string>

#include "I_Print.h"


class C_Animal : public I_Print {
protected:
    std::string m_s_name;
    int m_n_age = 0;
    double m_n_weight = 0.0;
    bool m_b_is_alive = true;

public:
    C_Animal(const std::string &s_name, int n_age, double d_weight, bool b_is_alive);

    void PrintInfo() const override;

    void Death() { m_b_is_alive = false; }

    double GetWeight() const { return m_n_weight; }

    std::string GetName() const { return m_s_name; }
};


#endif
