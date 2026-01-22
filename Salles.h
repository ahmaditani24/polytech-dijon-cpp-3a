#ifndef SALLE_H
#define SALLE_H
#include <string>
#include <vector>
#include "oeuvres.h"

class Salle {
private:
    std::string nom;
    std::vector<oeuvre*> oeuvres;

public:
    Salle(std::string nom);

    void setNom(std::string nom);
    std::string getNom() const;

    std::vector<oeuvre*> getOeuvres() const;

    void ajouterOeuvre(oeuvre* oeuvres);
    void retirerOeuvre(oeuvre* oeuvres);
};

#endif