#include "Cokolada.h"

void Cokolada::print(ostream& out) const
{
	out << procenat << endl;
}

Poklon* Cokolada::clone()
{
	return new Cokolada(*this);
}
