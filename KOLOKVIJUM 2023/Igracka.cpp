

#include "Igracka.h"
#include <iostream>
Igracka::Igracka(float cena, int brm, const char* tip):Poklon(cena,brm)
{
	this->tip = new char[strlen(tip) + 1];
	strcpy(this->tip, tip);

}
Igracka::~Igracka()
{
	delete[] tip;
}

void Igracka::print(ostream& out) const
{
	out << tip << endl;
}

Poklon* Igracka::clone()
{
	return new Igracka(*this);
}

Igracka::Igracka(const Igracka& i):Poklon(i)
{
	
	if (i.tip != nullptr)	
	{
		this->tip = new char[strlen(i.tip) + 1];
		strcpy(this->tip,i.tip);
	}
}
