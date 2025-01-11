//https://www.lanqiao.cn/problems/20107/learning/?contest_id=232
#include <stdio.h>
#include <stdlib.h>

int compare(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}

int main(int argc, char* argv[]) {
    int N, M;
    scanf("%d %d", &N, &M);
    int* arr = (int*)malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    qsort(arr, N, sizeof(int), compare);
    int max = 1e9;
    for (int i = M - 1, j = 0; i < N; i++, j++) {
        if ((arr[i] - arr[j]) < max) {
            max = arr[i] - arr[j];
        }
    }
    printf("%d", max);
    return 0;
}