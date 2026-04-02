#include <iostream>
using namespace std;

const int MAX = 5;

// Variables globales (simple pour TP)
string noms[MAX];
float notes[MAX];
int nbEleves = 0;

// Fonction pour ajouter élèves
void ajouterEleves() {
    cout << "Combien d'eleves ? (max " << MAX << ") : ";
    cin >> nbEleves;

    while (nbEleves <= 0 || nbEleves > MAX) {
        cout << "Nombre invalide. Reessayez : ";
        cin >> nbEleves;
    }

    for (int i = 0; i < nbEleves; i++) {
        cout << "Nom de l'eleve " << i + 1 << " : ";
        cin >> noms[i];
    }
}

// Fonction pour saisir notes
void saisirNotes() {
    if (nbEleves == 0) {
        cout << "Aucun eleve enregistre.\n";
        return;
    }

    for (int i = 0; i < nbEleves; i++) {
        cout << "Note de " << noms[i] << " : ";
        cin >> notes[i];

        while (notes[i] < 0 || notes[i] > 20) {
            cout << "Note invalide. Reessayez : ";
            cin >> notes[i];
        }
    }
}

// Fonction pour afficher résultats
void afficherResultats() {
    if (nbEleves == 0) {
        cout << "Aucun eleve.\n";
        return;
    }

    float somme = 0;

    cout << "\n--- Resultats ---\n";

    for (int i = 0; i < nbEleves; i++) {
        cout << noms[i] << " : " << notes[i] << endl;
        somme += notes[i];
    }

    float moyenne = somme / nbEleves;

    cout << "Moyenne generale : " << moyenne << endl;
}

int main() {
    int choix;

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Ajouter eleves\n";
        cout << "2. Saisir notes\n";
        cout << "3. Afficher resultats\n";
        cout << "4. Quitter\n";
        cout << "Choix : ";
        cin >> choix;

        switch (choix) {
            case 1:
                ajouterEleves();
                break;

            case 2:
                saisirNotes();
                break;

            case 3:
                afficherResultats();
                break;

            case 4:
                cout << "Au revoir !\n";
                break;

            default:
                cout << "Choix invalide.\n";
        }

    } while (choix != 4);

    return 0;
}