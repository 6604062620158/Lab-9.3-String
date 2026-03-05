#include <stdio.h>

#define MAX 50


void countEachVowel(char t[]) {
    int i = 0;
    
    int countA = 0, countE = 0, countI = 0, countO = 0, countU = 0;

   while (i < MAX && t[i] != '\0') {
  
        if (t[i] == 'A' || t[i] == 'a') countA++;
        else if (t[i] == 'E' || t[i] == 'e') countE++;
        else if (t[i] == 'I' || t[i] == 'i') countI++;
        else if (t[i] == 'O' || t[i] == 'o') countO++;
        else if (t[i] == 'U' || t[i] == 'u') countU++;
        
        i++;
    }


    printf("\n--- Vowel Count Details ---\n");
    printf("A : %d\n", countA);
    printf("E : %d\n", countE);
    printf("I : %d\n", countI);
    printf("O : %d\n", countO);
    printf("U : %d\n", countU);
    printf("Total Vowels: %d\n", (countA + countE + countI + countO + countU));
}

void main() {
    char text[MAX];
    
    printf("Enter text : ");
    scanf("%s", text);
    
    printf("Text : [%s]", text);
    countEachVowel(text);
}