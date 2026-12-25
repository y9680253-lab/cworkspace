#include "stdio.h"
#include "iostream"
#include<stdio.h>

int main() {
    union w {
        int a;
        char b;
    } c;
    c.a = 1;
    if (c.b == 1)
        printf("С�˴洢\n");
    else
        printf("��˴洢\n");
    return 0;
}