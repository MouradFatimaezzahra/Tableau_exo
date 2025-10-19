// Tableau_exo.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include"Tableau.h"
int main()
{
    Tableau T1(3);  
    T1.remplir();
    T1.afficher();
    Tableau* T2 = new Tableau(T1);
    T2->remplir();
    T2->afficher();
    Tableau T4(2);
    T4.remplir();
    T4.afficher();
    *T2 = T1;
    cout << "T2 apres =" << endl;
    T2->afficher();
    Tableau T3 = T1 + T4;
    cout << "la somme des tableaux est" << endl;
    T3.afficher();
    T1 + 2;
    cout << "T1 apres l'addition" << endl;
    T1.afficher();

}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
