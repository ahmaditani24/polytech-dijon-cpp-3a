#include "Artiste.h"

Artiste::Artiste(std::string nom, std::string prenom)
    : nom(nom), prenom(prenom) {
}

std::string Artiste::getNom() const {
    return nom;
}
void Artiste::setNom(std::string nom) {
    this->nom = nom;
}

std::string Artiste::getPrenom() const {
    return prenom;
}
void Artiste::setPrenom(std::string prenom) {
    this->prenom = prenom;
}

void Artiste::ajouterSpecialite(Specialites type) {
        specialites.push_back(type);
}

void Artiste::retirerSpecialite(Specialites type) {
    specialites.erase(std::remove(specialites.begin(), specialites.end(), type), 
       specialites.end() );
}


