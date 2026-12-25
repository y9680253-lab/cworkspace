//
// Created by 14520 on 2026/12/19.
//

#include "middle.h"

#include <math.h>
#include <stdbool.h>
#include <string.h>

/**
 * 2295. 替换数组中的元素
 * @param nums
 * @param numsSize
 * @param operations
 * @param operationsSize
 * @param operationsColSize
 * @param returnSize
 * @return
 */
int *arrayChange(int *nums, int numsSize, int **operations, int operationsSize, int *operationsColSize,
                 int *returnSize) {
    for (int j = 0; j < operationsSize; ++j) {
        bool first = false;
        bool second = false;
        int index = -1;
        for (int i = 0; i < numsSize; ++i) {
            if (operations[i][first] == nums[i]) {
                first = true;
                index = i;
                break;
            }
        }
        for (int i = 0; i < numsSize; ++i) {
            if (operations[i][second] != nums[i]) {
                second = true;
                break;
            }
        }
        if (first && second) {
            nums[index] = operations[j][second];
        }
    }
    *operationsColSize = 2;
    *returnSize = numsSize;
    return nums;
}


void function1(int *bulbs, int n) {
    for (int i = 0; i < n; ++i) {
        bulbs[i] = !bulbs[i];
    }
}

void function2(int *bulbs, int n) {
    for (int i = 1; i < n; i += 2) {
        bulbs[i] = !bulbs[i];
    }
}

void function3(int *bulbs, int n) {
    for (int i = 0; i < n; ++i) {
        bulbs[i] = !bulbs[i];
    }
}

void function4(int *bulbs, int n) {
    for (int i = 0; i < n; ++i) {
        bulbs[3 * i + 1] = !bulbs[3 * i + 1];
    }
}

bool isSame(int *bulbs, int *bulbs_copy, int n) {
    for (int i = 0; i < n; ++i) {
        if (bulbs[i] != bulbs_copy[i]) {
            return false;
        }
        return true;
    }
}

/**
 * 672. 灯泡开关 Ⅱ
 * @param n
 * @param presses
 * @return
 */
int flipLights(int n, int presses) {
    if (presses == 0) return 1; // 一次都不按，只有全亮一种状态
    if (n == 0) return 1;

    if (n > 6) n = 6; // 周期为6，只看前6个灯即可

    int states[16][6];
    int count = 0;

    // 枚举4个开关：0=按偶数次(等于没按)，1=按奇数次(等于按1次)
    for (int b1 = 0; b1 <= 1; ++b1) {
        for (int b2 = 0; b2 <= 1; ++b2) {
            for (int b3 = 0; b3 <= 1; ++b3) {
                for (int b4 = 0; b4 <= 1; ++b4) {
                    int used = b1 + b2 + b3 + b4;
                    if (used > presses) continue; // 按的次数不够
                    if ((presses - used) % 2 != 0) continue; // 剩余次数必须是偶数

                    int bulbs[6] = {1, 1, 1, 1, 1, 1}; // 初始全亮
                    // 也可以写成: int bulbs[6]; for(int i=0;i<6;i++) bulbs[i]=1;

                    if (b1) function1(bulbs, n);
                    if (b2) function2(bulbs, n);
                    if (b3) function3(bulbs, n);
                    if (b4) function4(bulbs, n);

                    bool seen = false;
                    for (int i = 0; i < count; ++i) {
                        if (isSame(states[i], bulbs, n)) {
                            seen = true;
                            break;
                        }
                    }
                    if (!seen) {
                        memcpy(states[count], bulbs, sizeof(bulbs));
                        count++;
                    }
                }
            }
        }
    }

    return count;
}

/**
 * 672. 灯泡开关 Ⅱ
 * @param n
 * @param presses
 * @return
 */
int flipLights_self(int n, int presses) {
    int bulbs[presses * 4][n] = {};
    for (int i = 0; i < presses * 4; ++i) {
        memset(bulbs[i], 0, n);
    }
    int index = 0;
    for (int b1 = 0; b1 < presses; ++b1) {
        for (int b2 = 0; b2 < presses; ++b2) {
            for (int b3 = 0; b3 < presses; ++b3) {
                for (int b4 = 0; b4 < presses; ++b4) {
                    int used = b1 + b2 + b3 + b4;
                    int bulbs_copy[n];
                    memset(bulbs_copy, 0, n);
                    if (used > presses) {
                        continue;
                    }
                    for (int i = 0; i < b1; ++i) {
                        function1(bulbs_copy, n);
                    }
                    for (int i = 0; i < b2; ++i) {
                        function2(bulbs_copy, n);
                    }
                    for (int i = 0; i < b3; ++i) {
                        function3(bulbs_copy, n);
                    }
                    for (int i = 0; i < b4; ++i) {
                        function4(bulbs_copy, n);
                    }
                    for (int i = 0; i < n; ++i) {
                        bulbs[index][i] = bulbs_copy[i];
                    }
                    index++;
                }
            }
        }
    }
    // start to compare
    for (int i = 0; i < presses * 4; ++i) {
        for (int j = i + 1; j < presses * 4 - 1; ++j) {
            for (int k = 0; k < n; ++k) {
            }
        }
    }
}

/**
 * 319. 灯泡开关
 * @param n
 * @return
 */
int bulbSwitch(int n) {
}

/**
 * 3738. 替换至多一个元素后最长非递减子数组
 * @param nums
 * @param numsSize
 * @return
 */
int longestSubarray(int *nums, int numsSize) {
    int max_length = 0;
    int left = 0;
    int right = 1;
    int count = 0;
    while (left < numsSize && right < numsSize) {
        if (nums[right - 1] <= nums[right]) {
            right++;
        } else {
            if (count == 0 && right + 1 < numsSize && nums[right - 1] <= nums[right + 1]) {
                right += 2;
                count = 1;
                continue;
            }
            max_length = fmax(max_length, right - left);
            left++;
            right = left + 1;
            count = 0;
        }
    }
    max_length = fmax(max_length, right - left);
    return max_length == numsSize ? max_length : max_length + 1;
}

char *smallestStringWithSwaps_1202(char *s, int **pairs, int pairsSize, int *pairsColSize) {
}
