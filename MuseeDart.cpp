#include <iostream>
#include <string>
#include <vector>
#include "Artiste.h"
#include "oeuvres.h"
#include "Salles.h"
#include "Expositions.h"
#include "Musee.h"

int main()
{
	Musee musee;
	Artiste* artiste1 = new Artiste("Ahmad", "ITANI");
	artiste1->ajouterSpecialite(Specialites::PEINTURE);
	artiste1->ajouterSpecialite(Specialites::SCULPTURE);

	oeuvre* oeuvre1 = new oeuvre("OEUVRE 1 ", typeOeuvre::PEINTURE, artiste1);
	oeuvre* oeuvre2 = new oeuvre("OEUVRE 2 ", typeOeuvre::SCULPTURE, artiste1);
    
	musee.ajouterOeuvre(oeuvre1);
	musee.ajouterOeuvre(oeuvre2);

	Salle* salle1 =  new Salle("Premiere Salle");
	salle1->ajouterOeuvre(oeuvre1);
	salle1->ajouterOeuvre(oeuvre2);
	Expositions* Expo1 = new Expositions("EXPO 1 permanente ",true );


	std::cout << "Artiste Numero 1 est : " << artiste1->getNom() << " " << artiste1->getPrenom() << std::endl;
	std::cout << "L'oeuvre : " << oeuvre1->getNom() << "est pour : " << artiste1->getNom() << std::endl;
	std::cout << "La Salle est : " << salle1->getNom() << std::endl;

	return 0;

}

