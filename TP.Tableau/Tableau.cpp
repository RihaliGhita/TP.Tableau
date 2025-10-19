#include "Tableau.h"

Tableau::Tableau()
{
	cout << "donner la taille de tableau" << endl;
	cin >> this->taille;
	this->data = new int[this->taille];
	//bonne pratique
	for (int i = 0; i < this->taille; i++)
		this->data[i]=0;
}

Tableau::Tableau(const Tableau & T):taille(T.taille)
{
	
	this->data = new int[this->taille];
	for (int i = 0; i < this->taille; i++)
		this->data[i] = T.data[i];
}

void Tableau::afficher() const
{
	for (int i = 0; i < this->taille; i++) {
		cout << "T[" << i << "]=" << this->data[i] << endl;
	}

}

void Tableau::remplissage()
{
	cout << "Remplissage du tableau" << endl;
	for (int i = 0; i < this->taille; i++) {
		cout << "valeur de T[" << i << "]=" ;
		cin >> this->data[i];
	
	}
}

Tableau::~Tableau()
{
	delete[]this->data;
}

Tableau & Tableau::operator=(const Tableau & T)
{
	int max_taille;
	if (this->taille > T.taille)
		max_taille = this->taille;
	else
		max_taille = T.taille;
	
	if (this->taille != max_taille)
	{
		delete[]this->data;
		this->taille = max_taille;
		this->data = new int[max_taille];
		
	}
	
	for (int i = 0; i < max_taille; i++)
		  this->data[i] = T.data[i];

return *this;
}

Tableau Tableau::operator+(const Tableau&T)const  
{
	int max_taille;
	if (this->taille > T.taille)
		max_taille = this->taille;
	else
		max_taille = T.taille;

	/*if (this->taille == T.taille) {
		max_taille = T.taille;
	}
	else if (this->taille < T.taille) {
		max_taille = T.taille;
	}
	else {
		max_taille = this->taille;
	}*/
	Tableau T3(max_taille);
	for (int i = 0; i < max_taille; i++) {
		if (i < this->taille && i < T.taille)
			T3.data[i] = this->data[i] + T.data[i];  // somme normale
		else if (i < this->taille)
			T3.data[i] = this->data[i];              // si T est plus petit
		else
			T3.data[i] = T.data[i];                  // si this est plus petit
	}

	 
	
	 return T3;
}

Tableau::Tableau(int taille):taille(taille)
{
	this->data = new int[this->taille];
	//bonne pratique
	for (int i = 0; i < this->taille; i++)
		this->data[i] = 0;

}
