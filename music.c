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

void addLast(Music **head, char title[20], char artist[20], int time) {
    Music *newMusic = create(title, artist, time);
    Music * last = NULL;

    if (*head == NULL) {
        *head = newMusic;
    }else {
        // find the last song
        last = *head;
        while (last->next!=NULL) {
            last = last ->next;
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
        current= current->next;
    }

    printf(" Total time :%d", lengthPlaylist(playlist));
}


void freeList(Music **head) {
    Music* current = NULL;

    while (*head !=NULL) {
        current = *head;
        (*head) = (*head)->next;
        free(current);
    }

    *head = NULL;

}


int lengthPlaylist(Music *head) {
    int totalTime = 0;

    while (head != NULL) {
        totalTime += head->time;
        head= head->next;
    }

    return totalTime;
}

