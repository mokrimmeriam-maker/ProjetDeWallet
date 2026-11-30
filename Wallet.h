#pragma once
#include<iostream>
using namespace std;
class Wallet
{
private:
	int const id;
	string titulaire;
	double solde;
	string const devise;
	int static nbWallets;
public:
	Wallet(string, double);
	bool deposer(double montant);
	bool retirer(double montant);
	bool operator==(Wallet& d)const;
	virtual double calcul_frais(double montant) const = 0;
	virtual void afficher() const;
	virtual ~Wallet();
};

