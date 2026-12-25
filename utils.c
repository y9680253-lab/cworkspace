//
// Created by 14520 on 2026/12/25.
//

#include "utils.h"
#include <stdio.h>
#include <stdlib.h>
// 比较函数，用于升序排序
int compare_aesc(const void *a, const void *b) {
    return (*(int *) a - *(int *) b);
}

// 比较函数，用于升序排序
int compare_desc(const void *a, const void *b) {
    return (*(int *) b - *(int *) a);
}