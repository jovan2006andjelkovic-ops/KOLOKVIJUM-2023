#include "Paketic.h"
#include <iostream>
#include <fstream>
using namespace std;
Paketic::Paketic(int max)
{
	this->max = max;
	
	if (this->max > 0)
	{
		this->niz = new Poklon *[max];
		for (int i = 0;i < this->max;i++)
		{
			niz[i] = nullptr;
		}
		tr = 0;
	
}
}

Paketic::~Paketic()
{
	for (int i = 0;i < tr;i++)
	{
		delete niz[i];
	} 
	delete[] niz;
}

Paketic::Paketic(const Paketic& other)
{
	this->tr =0;
	this->max =other.max;
	if (other.max > 0)
	{
		this->niz = new Poklon*[max];
		for (int i = 0;i < this->max;i++)
		{
			niz[i] = nullptr;
		}
		for (int i = 0;i < other.tr;i++)
		{
			this->Add(other.niz[i]->clone());
		}
	}
	else niz = nullptr;
}

void Paketic::Add(Poklon* p)
{
	if (tr < max)
	{
		niz[tr++] = p;
	}
	else cout << "PUN PAKETIC " << endl;
}

int Paketic::BrojPoklona()
{
	return max;
}

Paketic Paketic::operator+(const Paketic& drugi)
{
	int tr = this->tr + drugi.tr;
	
	Paketic rez(tr);
	for (int i = 0;i < this->tr;i++)
	{
		rez.Add(this->niz[i]->clone());
		
	}
	for (int i = 0;i < drugi.tr;i++)
	{
		rez.Add(drugi.niz[i]->clone());
	}
	return rez;
}

void Paketic::Save(const char* niz)
{
	ofstream fajl(niz);
	if (!fajl.is_open())
	{
		cout << "GRESKA PRI OTVARANJU FAJLA" << endl;
	}
	else
	{
		fajl << "OTVOREN JE" << endl;
		for (int i = 0;i < tr;i++)
		{
			fajl <<this->niz[i];
		}
	}
	fajl.close();
}

Poklon* Paketic::Max()
{
	if (tr == 0) return nullptr;

	int index = 0;
	int maxmasnice = 0;
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->maxmasnica() > maxmasnice)
		{
			index = i;
			maxmasnice = niz[i]->maxmasnica();
		}
	}
	return niz[index];
}

void Paketic::RemoveMinimum(Poklon** p)
{	if(tr>0)
{ 
	int minindex = 0;
	int minmasnica = niz[0]->getmasnica();
	for (int i = 0;i < tr;i++)
	{
		if (niz[i]->getmasnica() < minmasnica)
		{
			minmasnica = niz[i]->getmasnica();
			minindex = i;
		}
	}
	if (p != nullptr)
	{
		*p = niz[minindex];
	}
	for (int i = minindex;i < tr - 1;i++)
	{
		niz[i] = niz[i + 1];
	}
	niz[tr - 1] = nullptr;
	tr--;
}

}

ostream& operator<<(ostream& out, Paketic& p)
{
	/*if (p->tr == 0) { return out; }*/
	for (int i = 0;i < p.tr;i++)
	{
		out <<p.niz[i];
	}
	return out;
}
