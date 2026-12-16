#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>


int main() {
    char str[100], temp;
    int i, j, length;
    int vowels = 0, consonants= 0, num = 0, special=0;

    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';
    length = strlen(str);

    for(i = 0; i< length; i++){
        if(str[i] == 'a' || str[i]== 'e' || str[i] == 'i'|| str[i] == 'o'|| str[i] == 'u' || str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
        str[i] == 'O' || str[i] == 'U' ){
            vowels++;
        } else if(str[i] >= 'a' && str[i]<='z'){
            consonants++;
        }else if (str[i] >= '0' && str[i] <= '9'){
            num++;
        } else if(str[i] != ' '){
            special++;
        }
    }

    srand(time(NULL));
    for(i = 0; i < length; i++){
        j = rand() % length;

        temp =  str[i];
        str[i] = str[j];
        str[j] = temp;

    }

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);
    printf("Special characters: %d\n", special);
    printf("Numbers: %d\n", num);
    printf("Scrambled string: %s\n", str);

    return 0;
}
