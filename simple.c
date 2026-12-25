//
// Created by 14520 on 2026/12/19.
//

#include "simple.h"
#include "utils.h"
#include <stdlib.h>
#include <string.h>

/**
 * 3545. 不同字符数量最多为 K 时的最少删除数
 * @param s
 * @param k
 * @return
 */
int minDeletion(char *s, int k) {
    int arr[26] = {};
    memset(arr, 0, 26);
    for (int i = 0; i < strlen(s); ++i) {
        arr[s[i] - 'a'] += 1;
    }
    qsort(arr, 26, sizeof(int), compare_aesc);
    int left = 0;
    int res = 0;
    while (left < 26) {
        if (arr[left] != 0) {
            if (26 - left == k) {
                return 0;
            } else if (26 - left < k) {
                return 0;
            } else if (26 - left > k) {
                for (int i = 0; i < 26 - left - k; ++i) {
                    res += arr[left + i];
                }
                return res;
            }

            break;
        } else {
            left++;
        }
    }
}

int firstMatchingIndex_3884(char *s) {
    int left = 0;
    int right = strlen(s) - 1;
    while (left <= right) {
        if (s[left] == s[right]) {
            return left;
        }
        left++;
        right--;
    }
    return -1;
}

bool isPrefixString_1844(char *s, char **words, int wordsSize) {
    int s_len = strlen(s);
    int w_len = 0;
    char *w_words = malloc(sizeof(char *));
    memset(w_words, 0, sizeof(char *));
    for (int i = 0; i < wordsSize; ++i) {
        w_len += strlen(words[i]);
        sprintf(w_words, "%s%s", w_words, words[i]);
        if (w_len > s_len) {
            return false;
        }
        if (w_len == s_len) {
            for (int j = 0; j < w_len; j++) {
                if (w_words[j] != s[j]) {
                    return false;
                }
            }
            return true;
        }
    }
    return false;
}
