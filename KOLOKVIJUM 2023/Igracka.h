#pragma once
#include "Poklon.h"
class Igracka :public Poklon

{
    char* tip;
public:
    Igracka(float cena, int brm, const char* tip);
    ~Igracka();
    void print(ostream& out) const override;
    virtual Poklon* clone() override;
    int maxmasnica() override { return this->getmasnica() + 2; };
    Igracka(const Igracka& i);
};

