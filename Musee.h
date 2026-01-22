#ifndef MUSEE_H
#define MUSEE_H
#include <string>
#include <vector>
#include "oeuvres.h"
#include "Artiste.h"
#include "Salles.h"
#include "Expositions.h"

class Musee
{
	private:
		std::vector<oeuvre*> oeuvres;
		std::vector<Artiste*> artistes;
		std::vector<Salle*> salles;
		std::vector<Expositions*> expositions;

	public:
		Musee();

        void ajouterOeuvre(oeuvre* oeuvre);
        void retirerOeuvre(oeuvre* oeuvre);
        oeuvre* rechercherOeuvre(std::string nom) const;
        std::vector<oeuvre*> getOeuvres() const;

        std::vector<Artiste*> getArtistes() const;

        std::vector<Expositions*> getExpositions() const;

		std::vector<Salle*> getSalles() const;
};

#endif