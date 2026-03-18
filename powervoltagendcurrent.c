#include <stdio.h>
int main() {
    int v, i, res;

    printf("Enter voltage: ");
    scanf("%d", &v);

    printf("Enter current: ");
    scanf("%d", &i);

    res = v * i;

    printf("Power is %d\n", res);
    return 0;
}
