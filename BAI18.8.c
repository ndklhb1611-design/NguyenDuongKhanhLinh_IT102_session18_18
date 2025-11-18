#include <stdio.h>
#include <string.h>

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    int len = strlen(inputString);

    if(inputString[len - 1] == '\n')
        inputString[len - 1] = '\0';

    len = strlen(inputString);

    char *pIn = inputString;
    char *pOut = reverseString;

    for(int i = 0; i < len; i++) {
        *(pOut + i) = *(pIn + (len - 1 - i));
    }

    reverseString[len] = '\0';

    printf("Chuoi ban nhap: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

