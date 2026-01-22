#ifndef EXPOSITIONS_H
#define EXPOSITIONS_H
#include <string>
#include <iostream>
#include <vector>

#include "oeuvres.h"
#include "Salles.h"

class Expositions 
{
private:
	std::string nom;
	std::vector<Salle*> salles;
	std::string dateDebut;
	std::string dateFin;
	bool estPermanente;

public:
    Expositions(std::string nom, bool estPermanente);

    std::string getNom() const;
    void setNom(std::string nom);
  
    bool getEstPermanente() const;
    void setEstPermanente(bool estPermanente);
 
    std::string getDateDebut() const;
    void setDateDebut(std::string date);

    std::string getDateFin() const;
    void setDateFin(std::string date);
  
    std::vector<Salle*> getSalles() const;
    void ajouterSalle(Salle* salle);
    void retirerSalle(Salle* salle);
};

#endif