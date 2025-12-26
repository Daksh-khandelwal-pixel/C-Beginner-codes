#include <stdio.h>

int main() {
    char str;
    printf("Enter the Letters");
    scanf("%c", &str);

    switch (str)
    {
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
     printf("%c are vowels \n", str);
        break;
    
    default:
    printf("%c are consonents \n", str);
        break;
    }
    return 0;
}