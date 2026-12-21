#include <stdio.h>

#define SIZE 10

int main(void)
{
    int table[SIZE];
    for (int i = 0; i < SIZE; i++) table[i] = -1;

    int n;
    if (scanf("%d", &n) != 1) return 0;

    /* TODO: n 個のキーをオープンアドレス法で挿入し、target を探索して idx と probes を出力 */

    return 0;
}
