#include <stdio.h>

int main() {
    int i;

    printf("Using continue (skip 5):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 5)
            continue;
        printf("%d ", i);
    }

    printf("\n\nUsing break (stop at 7):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 7)
            break;
        printf("%d ", i);
    }

    printf("\n\nUsing goto (jump out when i = 3):\n");
    for (i = 1; i <= 10; i++) {
        if (i == 3)
            goto end;
        printf("%d ", i);
    }
end:
    printf("\nJumped to label 'end'\n");
    return 0;
}