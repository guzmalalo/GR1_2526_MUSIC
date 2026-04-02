#include "music.h"

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

Music *create(char title[20], char artist[20], int time) {
    // Creation dynamique
    Music *newMusic = malloc(sizeof(Music));

    // initialisation
    newMusic->time = time;
    // (destination, source)
    strcpy(newMusic->artist, artist);
    strcpy(newMusic->title, title);
    newMusic->next = NULL;

    return newMusic;
}

// Ajout en tête
void addFirst(Music **head, char title[20], char artist[20], int time) {
    Music *newMusic = create(title, artist, time);

    if (*head == NULL) {
        *head = newMusic;
    } else {
        newMusic->next = *head;
        *head = newMusic;
    }
}

// Ajout à la fin
void addLast(Music **head, char title[20], char artist[20], int time) {
    Music *newMusic = create(title, artist, time);
    Music *last = NULL;

    if (*head == NULL) {
        *head = newMusic;
    } else {
        // find the last song
        last = *head;
        while (last->next != NULL) {
            last = last->next;
        }

        last->next = newMusic;
    }
}


void show(Music *playlist) {
    // Current song points to the head
    Music *current = playlist;

    while (current != NULL) {
        printf("Title  %s: \n", current->title);
        printf("Artist %s: \n", current->artist);
        printf("Time   %d: \n", current->time);
        printf(" --- \n");

        // update current song
        current = current->next;
    }

    printf("> Total time :%d\n ", lengthPlaylist(playlist));
}


void playNow(Music *playlist) {
    int choice = 1;
    Music *current = playlist;

    if (current == NULL) {
        printf("\nPlaylist vide ...\n");
        return;
    }

    printf("\nLecture en cours...\n\n");

    while (current != NULL && choice != 0) {
        // affichage de la chanson
        printf("> %s - %s (%d sec)\n", current->title, current->artist, current->time);
        printf("1: Next | 0: Quit \n");
        scanf("%d", &choice);

        // choix
        switch (choice) {
            case 0:
                printf("Lecture arrêtée\n");
                break;
            case 1:
                current = current->next;
                break;
            default:
                printf("Choix inconnu\n");
        }
    }

    if (current == NULL) {
        printf("\nFin de la playlist.\n");
    }
}

// liberation de la liste chainée
void freeList(Music **head) {
    Music *current = NULL;

    while (*head != NULL) {
        current = *head;
        (*head) = (*head)->next;
        free(current);
    }

    *head = NULL;
}

// dureé de la playlist (en secondes)
int lengthPlaylist(Music *head) {
    int totalTime = 0;

    while (head != NULL) {
        totalTime += head->time;
        head = head->next;
    }

    return totalTime;
}
