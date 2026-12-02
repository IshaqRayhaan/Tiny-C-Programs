#include <stdio.h>

int main() {
    int ASCII;
    char character;
    int choice;

    printf("ASCII-Character Converter\n");
    printf("1. Convert ASCII to Character\n");
    printf("2. Convert Character to ASCII\n");
    
    printf("Enter your choice: ");
    scanf("%d", &choice);
    
    switch(choice) {
    case 1:
        printf("Enter the ASCII value: ");
        scanf("%d", &ASCII);
    
        character = ASCII;
    
        printf("The character associated with the given ASCII is %c", character);
    
    break;
    
    case 2:
        printf("Enter the character: ");
        scanf(" %c", &character);
        
        printf("The ASCII of the character is %d", character);
        
    break;
    }
 
    return 0;
}
