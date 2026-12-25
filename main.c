#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "middle.h"

#include "simple.h"

int main(void) {
    char s[] = "yyyzz";
    int k = 1;
    printf("%d\n", minDeletion(s, k));
    return 0;
}
