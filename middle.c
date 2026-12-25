//
// Created by 14520 on 2026/12/19.
//

#include "middle.h"

#include <math.h>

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
