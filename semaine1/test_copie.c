#include <stdio.h>

void doubler(int *x) {
    *x = *x * 2;
}

int main() {
    int age = 20;
    doubler(&age);
    printf("age : %d\n", age);
    return 0;
}