#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    char kalimat[100];
    char uniqueWords[20][20];
    int uniqueCount = 0;

    fgets(kalimat, sizeof(kalimat), stdin);
    kalimat[strcspn(kalimat, "\n")] = '\0';

    char *word = strtok(kalimat, " ");
    while (word != NULL) {
        int isDuplicate = 0;

        for (int i = 0; i < uniqueCount; i++) {
            if (strcmp(word, uniqueWords[i]) == 0) {
                isDuplicate = 1;
                break;
            }
        }

        if (!isDuplicate) {
            strcpy(uniqueWords[uniqueCount], word);
            uniqueCount++;
        }

        word = strtok(NULL, " ");
    }

    for (int i = 0; i < uniqueCount; i++) {
        printf("%s", uniqueWords[i]);
        if (i < uniqueCount - 1) printf(" ");
    }
    printf("\n");

    return 0;
}
