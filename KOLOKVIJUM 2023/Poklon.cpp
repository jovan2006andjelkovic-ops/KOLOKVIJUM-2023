#include "Poklon.h"
#include <iostream>
using namespace std;


ostream& operator<<(ostream& out, Poklon* p)
{
	out << p->cena << endl;
	out << p->brm << endl;
	p->print(out);
	return out;
}

ostream& operator<<(ostream& out, Poklon& p)
{
	out << p.cena << endl;
	out << p.brm << endl;
	p.print(out);
	return out;
}



Poklon* Poklon::clone()
{
	return new Poklon(*this);
}
