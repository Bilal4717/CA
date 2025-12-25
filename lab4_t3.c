#include <stdio.h>
#include <omp.h>
#include <limits.h>

#define N 20

int main() {
    int arr[N] = {45, 12, 78, 23, 56, 89, 11, 90, 34, 67,
                  10, 99, 3, 44, 88, 2, 76, 54, 31, 66};

    int minVal = INT_MAX;
    int maxVal = INT_MIN;

    double start = omp_get_wtime();

    #pragma omp parallel for reduction(min:minVal) reduction(max:maxVal)
    for (int i = 0; i < N; i++) {
        if (arr[i] < minVal)
            minVal = arr[i];
        if (arr[i] > maxVal)
            maxVal = arr[i];
    }

    double end = omp_get_wtime();

    printf("\n--- Reduction Method ---\n");
    printf("Min = %d\n", minVal);
    printf("Max = %d\n", maxVal);
    printf("Time = %f seconds\n", end - start);

    minVal = INT_MAX;
    maxVal = INT_MIN;

    start = omp_get_wtime();

    #pragma omp parallel for
    for (int i = 0; i < N; i++) {
        #pragma omp critical
        {
            if (arr[i] < minVal)
                minVal = arr[i];
            if (arr[i] > maxVal)
                maxVal = arr[i];
        }
    }

    end = omp_get_wtime();

    printf("\n--- Critical Method ---\n");
    printf("Min = %d\n", minVal);
    printf("Max = %d\n", maxVal);
    printf("Time = %f seconds\n", end - start);

    return 0;
}
