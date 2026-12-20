#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];

    /* TODO: 10個の整数をカンマ区切りで読み込む */
    for (i = 0; i < NUM; i++) {
        if (i == 0) {
            if (scanf("%d", &data[i]) != 1) {
                return 1;
            }
        } else {
            if (scanf(",%d", &data[i]) != 1) {
                return 1;
            }
        }
    }

    /* TODO: 最後に入力された要素を表示する */
    printf("%d\n", data[NUM - 1]);

    return 0;
}