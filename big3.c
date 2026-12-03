#include <stdio.h>

void biggest3() {
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c) {
        printf("%d is the biggest number.\n", a);
    } else if (b >= a && b >= c) {
        printf("%d is the biggest number.\n", b);
    } else {
        printf("%d is the biggest number.\n", c);
    }

    // return 0;
}
