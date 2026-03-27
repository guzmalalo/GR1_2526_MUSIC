#include "music.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


Music *create(char title[20], char artist[20], int time) {
    // empty music
    Music *newMusic = malloc(sizeof(Music));

    // initialisation
    newMusic->time = time;
    // (destination, source)
    strcpy(newMusic->artist, artist);
    strcpy(newMusic->title, title);
    newMusic->next = NULL;

    return newMusic;
}

void addFirst(Music **head, char title[20], char artist[20], int time) {
    Music *newMusic = create(title, artist, time);

    if (*head == NULL) {
        *head = newMusic;
    } else {
        newMusic->next = *head;
        *head = newMusic;
    }
}


void show(Music *playlist) {
    Music *temp = playlist;
    while (temp != NULL) {
        printf("Title  %s: \n", temp->title);
        printf("Artist %s: \n", temp->artist);
        printf("Time   %d: \n", temp->time);
        printf(" --- \n");

        temp= temp->next;
    }
}
