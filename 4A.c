#include <stdio.h>

int main() {
    int w;

    // Input the weight of the watermelon
    scanf("%d", &w);

    // Check if the weight is odd or less than 4
    // If so, it cannot be divided into two even parts
    if (w % 2 != 0 || w < 4) {
        printf("NO\n");
    } else {
        printf("YES\n");
    }

    return 0;
}
