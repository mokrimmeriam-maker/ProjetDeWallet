#pragma once
#include "Wallet.h"
class StandardWallet :
    public Wallet
{
public:
    StandardWallet(string, double);
    double calcul_frais(double montant) const override;
    virtual void afficher_type();
    bool payer(double montant);
    bool payer(double montant, string beneficiaire);
    bool transferer(double montant, string destination);
    ~StandardWallet();
};