#include <stdio.h>

#include "music.h"

int main(void) {
    // tete de la liste chainée
    Music *playlist = NULL;

    // Ajout en tête
    addFirst(&playlist, "Computer Love", "Kraftwerk", 450);
    addFirst(&playlist, "Digital Love", "Daft Punk", 300);
    addFirst(&playlist, "Voyager", "Daft Punk", 225);

    // Ajout à la fin
    addLast(&playlist, "Computer World", "Kraftwerk", 330);
    addLast(&playlist, "Algorithm", "Muse", 300);

    // affichage de la playlist
    show(playlist);

    // simulation de lecture
    playNow(playlist);

    // Liberation dynamique
    freeList(&playlist);

    return 0;
}
