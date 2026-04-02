#ifndef MUSIC_H
#define MUSIC_H

// maillon / node / noued
struct music {
    char title[20];
    char artist[20];
    int time;

    struct music *next;
};

typedef struct music Music;

// fonction pour creer une chanson de maniere dynamique(malloc)
Music *create(char title[20], char artist[20], int time);

// ajout
void addFirst(Music **head, char title[20], char artist[20], int time);
void addLast(Music **head, char title[20], char artist[20], int time);

// Affichage et lecture
void show(Music *playlist);
void playNow(Music *playlist);

// Liberation
void freeList(Music **head);

// utilités
int lengthPlaylist(Music *head);

// à faire chez vous
int searchByTitle(Music **head, char title[20]);
void deleteByTitle(Music **head, char title[20]);
void deleteByArtist(Music **head, char title[20]);

// classer par duree ou titre (A->Z) (liste doublement chainées)

#endif
