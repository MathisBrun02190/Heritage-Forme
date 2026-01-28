// Heritage_formes.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>

// fonctions de test à coder
void partie1();
void partie2();
/// etc...

int main()
{
	CRectangle rect("MonRectangle", 5, 10);
	CTriangle tri("MonTriangle", 6, 8);
	CCarre car(4);
	COctogoneRegulier oct("MonOctogone", 3);

	rect.afficher();
	tri.afficher();
	car.afficher();
	oct.afficher();

	rect.surface();
	tri.surface();
	car.surface();
	oct.surface();

    std::cout << "Test des classes formes\n";
}

