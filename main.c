#include <stdio.h>

#include "music.h"

int main(void) {
    Music * playlist= NULL;

    addFirst(&playlist, "TNT", "ACDC", 200);
    addFirst(&playlist, "Creep", "Radio Head", 220);
    addLast(&playlist,"Waka Waka", "Shakira", 310);
    addFirst(&playlist, "Computer World", "Kraftwerk", 300);


    show(playlist);

    freeList(&playlist);

    return 0;
}
