#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Song {
    char name[50];
    struct Song *next;
} Song;

Song* createSong(const char *name) {
    Song *newSong = (Song *)malloc(sizeof(Song));
    strncpy(newSong->name, name, sizeof(newSong->name) - 1);
    newSong->name[sizeof(newSong->name) - 1] = '\0';
    newSong->next = NULL;
    return newSong;
}

void addSong(Song **head, const char *name) {
    Song *newSong = createSong(name);
    if (*head == NULL) {
        *head = newSong;
        newSong->next = newSong;
        return;
    }
    Song *temp = *head;
    while (temp->next != *head) {
        temp = temp->next;
    }
    temp->next = newSong;
    newSong->next = *head;
}

void removeSong(Song **head, const char *name) {
    if (*head == NULL) return;
    Song *current = *head;
    Song *prev = NULL;
    
    // Special case: head to be removed
    do {
        if (strcmp(current->name, name) == 0) {
            if (prev != NULL) {
                prev->next = current->next;
            } else {
                // Removing the head
                Song *last = *head;
                while (last->next != *head) {
                    last = last->next;
                }
                if (current->next == *head) {
                    // only one node
                    *head = NULL;
                    free(current);
                    return;
                }
                last->next = current->next;
                *head = current->next;
            }
            free(current);
            return;
        }
        prev = current;
        current = current->next;
    } while (current != *head);
}

void traverse(Song *head, int k) {
    if (head == NULL) return;
    Song *current = head;
    for (int i = 0; i < k; i++) {
        printf("%d: %s\n", i + 1, current->name);
        current = current->next;
    }
}

int main() {
    Song *playlist = NULL;

    addSong(&playlist, "Song A");
    addSong(&playlist, "Song B");
    addSong(&playlist, "Song C");
    addSong(&playlist, "Song D");
    addSong(&playlist, "Song E");

    printf("=== Playlist (first 10 traversals) ===\n");
    traverse(playlist, 10);

    printf("\nRemoving 'Song C'...\n");
    removeSong(&playlist, "Song C");
    traverse(playlist, 10);

    printf("\nRemoving 'Song A' (head)...\n");
    removeSong(&playlist, "Song A");
    traverse(playlist, 10);

    return 0;
}
