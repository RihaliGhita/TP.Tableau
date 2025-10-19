#pragma once
#include<iostream>
using namespace std;
class Tableau
{
private:
	int* data;
	int taille;
public:
	Tableau();//un constructeur sans parametre mais on peut faireun constructeur parametre Tableau(int ) 
	Tableau(const Tableau&);
	void afficher()const;
	void remplissage();
	Tableau& operator=(const Tableau& T);
	Tableau operator+(const Tableau&)const;
	Tableau(int taille);
	~Tableau();

};

