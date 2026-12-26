#pragma once
#include "Poklon.h"
class Cokolada:public Poklon 
{
	float procenat;
public:
	Cokolada(float cena, int brm, float procenat) :Poklon(cena, brm), procenat(procenat) {};
	void print(ostream& out) const override;
	virtual Poklon* clone() override;

	int maxmasnica() override { return this->getmasnica() * 2; };

};

