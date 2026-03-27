#ifndef MUSIC_H
#define MUSIC_H

// maillon / node / noued
struct music {
    char title[20];
    char artist[20];
    int  time;

    struct music* next;
};
typedef struct music Music;

// fonction pour creer une chanson de maniere dynamique(malloc)
Music* create(char title[20], char artist[20] , int time);
// rajouter en tete
void addFirst(Music **head,  char title[20], char artist[20] , int time);
void show(Music* playlist);
void addLast(Music **head,  char title[20], char artist[20] , int time);

void freeList(Music **head);

// duree totale playlist
int lengthPlaylist(Music *head);

// chercher par titre
int searchByTitle(Music **head, char title[20]);

// effacer par titre
void deleteByTitle(Music **head, char title[20]);
void deleteByArtist(Music **head, char title[20]);

// classer par duree ou titre (A->Z) (liste doublement chainées)



#endif