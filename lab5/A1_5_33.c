#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int isAnagram(char *word1, char *word2) {
    int count[256] = {0};
    int i;

    if(strlen(word1) != strlen(word2))
        return 0;

    for(i = 0; word1[i] != '\0'; i++) {
        count[(unsigned char)word1[i]]++;
        count[(unsigned char)word2[i]]--;
    }

    for(i = 0; i < 256; i++) {
        if(count[i] != 0)
            return 0;
    }
    return 1;
}

int main() {
    int n, i, randIndex;
    printf("Enter number of words: ");
    scanf("%d", &n);

    char words[n][50];
    printf("Enter %d words:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%s", words[i]);
    }

    srand(time(0));
    randIndex = rand() % n;

    printf("Word selected: %s\n", words[randIndex]);

    char userWord[50];
    printf("Enter its anagram: ");
    scanf("%s", userWord);

    if(isAnagram(words[randIndex], userWord))
        printf("Correct! It is an anagram.\n");
    else
        printf("Wrong! Not an anagram.\n");

    return 0;
}
