#include <stdio.h>

#define SIZE 10

int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = -1;

    int n;
    if (scanf("%d", &n) != 1) return 0;

    /* n 個のキーをオープンアドレス法で挿入 */
    for (int i = 0; i < n; i++) {
        int key;
        if (scanf("%d", &key) != 1) break;

        int h = key % SIZE;
        for (int step = 0; step < SIZE; step++) {
            int pos = (h + step) % SIZE;
            if (table[pos] == key) {
                /* すでに同じキーが存在する場合は何もしない */
                break;
            }
            if (table[pos] == -1) {
                /* 空きが見つかったら格納して終了 */
                table[pos] = key;
                break;
            }
        }
    }

    /* 探索するキーの読み込み */
    int target;
    if (scanf("%d", &target) != 1) return 0;

    /* target の探索 */
    int h = target % SIZE;
    int idx = -1;
    int probes = 0;

    for (int step = 0; step < SIZE; step++) {
        int pos = (h + step) % SIZE;
        probes++;

        if (table[pos] == target) {
            idx = pos;
            break;
        }
        if (table[pos] == -1) {
            /* 空きに到達したため、これ以降に目的のデータは存在しない */
            break;
        }
    }

    printf("idx=%d probes=%d\n", idx, probes);

    return 0;
}
