#include<stdio.h>
#include<stdlib.h>

// int main(void) {
//     int value1 = 0;
//     int value2 = 0;
//     printf("Please enter a number :");
//     scanf("%d", &value1);
//     printf("Please enter another number :");
//     scanf("%d", &value2);
//     int total = value1 - value2;
//     printf("The total is %d \n :)",total);
//     return 0;
// }

// int main(void) {
//     int intvalue = 0;
//     float floatvalue = 0;
//     char charvalue;
//     printf("Please enter an int value: ");
//     scanf("%d", &intvalue);
//     printf("Please enter a float value: ");
//     scanf("%f", &floatvalue);
//     printf("Please enter a char value: ");
//     scanf(" %c", &charvalue);
//     int ascii = charvalue;
//     printf("The decimal subtracted from the integer is %f", intvalue - floatvalue);
//     printf("The previous answer multiplied by the ascii value of the character is %f", (intvalue-floatvalue)* ascii);
// }

int main(void) {
    char lowercase;
    printf("Enter an lowercase character: ");
    scanf("%c", &lowercase);
    int lowercaseAscii = lowercase;
    int uppercaseAscii = lowercaseAscii - 32;
    char uppercase = uppercaseAscii;
    printf("That letter in uppercase would be %c", uppercase);
}
