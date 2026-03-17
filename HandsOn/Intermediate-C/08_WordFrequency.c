#include <stdio.h>
#include <string.h>

typedef struct {
    char word[50];
    int count;
} WordFreq;

int main() {
    char paragraph[500];
    WordFreq unique_words[100];
    int unique_count = 0;
    
    printf("Enter a paragraph:\n");
    fgets(paragraph, sizeof(paragraph), stdin);
    
    // Simple word extraction and frequency counting
    char *word = strtok(paragraph, " \n\t.,!?;:");
    
    while (word != NULL) {
        int found = 0;
        
        // Check if word already exists
        for (int i = 0; i < unique_count; i++) {
            if (strcmp(unique_words[i].word, word) == 0) {
                unique_words[i].count++;
                found = 1;
                break;
            }
        }
        
        // Add new word if not found
        if (!found && unique_count < 100) {
            strcpy(unique_words[unique_count].word, word);
            unique_words[unique_count].count = 1;
            unique_count++;
        }
        
        word = strtok(NULL, " \n\t.,!?;:");
    }
    
    printf("\n=== Word Frequencies ===\n");
    for (int i = 0; i < unique_count; i++) {
        printf("%s: %d\n", unique_words[i].word, unique_words[i].count);
    }
    
    return 0;
}
