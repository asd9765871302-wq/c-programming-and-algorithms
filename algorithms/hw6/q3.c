#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int *)b - *(int *)a);
}

int main() {
    int N, B;
    scanf("%d %d", &N, &B);

    int *H = (int *)malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        scanf("%d", &H[i]);
    }

    qsort(H, N, sizeof(int), compare);

    int sum = 0;
    int count = 0;
    for (int i = 0; i < N; i++) {
        sum += H[i];
        count++;
        if (sum >= B) {
            break;
        }
    }

    printf("%d\n", count);
    free(H);
    return 0;
}
