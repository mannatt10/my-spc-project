#include <stdio.h>

int main() {
    int a, b, c, max;
    int num ;
    float  f;
    char ch ;

    
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c)
                  : ((b > c) ? b : c);

    printf("Maximum number = %d\n", max);

   
    printf("Type Casting\n");

  
    printf("Integer to Float: %d -> %.2f\n",
           num, (float)num);

  
    printf("Float to Integer: %.2f -> %d\n",
           f, (int)f);


    printf("Character to Integer: %c -> %d\n",
           ch, (int)ch);

  
    printf("Integer to Character: %d -> %c\n",
           num, (char)num);

    return 0;
}