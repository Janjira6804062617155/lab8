#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

int random1to100();
void printAr(int numAr[], int numArSize);
int checkNum(int numAr[], int numArSize);
int searchNum(int numAr[], int numArSize, int target);

void best3_by_select(int arr[], int out[]);
void best3_by_sort(int arr[], int out[]);

int main() {
    int A[100];
    int N = 4;
    int best[3];

    srand(time(NULL));

    for (int i = 0; i < N; i++) {
        A[i] = checkNum(A, i);
    }

    

    best3_by_select(A, best);
    printf("Best3 by select: ");
    printAr(best, 3);

    best3_by_sort(A, best);
    printf("Best3 by sort: ");
    printAr(best, 3);

    return 0;
}

void printAr(int numAr[], int numArSize) {
    for (int i = 0; i < numArSize; i++)
        printf("%d ", numAr[i]);
    printf("\n");
}

int checkNum(int numAr[], int numArSize) {
    int rnum = random1to100();
    while (searchNum(numAr, numArSize, rnum)) {
        rnum = random1to100();
    }
    return rnum;
}

int searchNum(int numAr[], int numArSize, int target) {
    for (int i = 0; i < numArSize; i++) {
        if (numAr[i] == target) {
            return 1;
        }
    }
    return 0;
}

int random1to100() {
    return (rand() % 100) + 1;
}

void best3_by_select(int arr[], int out[]) {
    int used[4] = {0};
    for (int k = 0; k < 3; k++) {
        int maxIndex = -1;
        for (int i = 0; i < 4; i++) {
            if (!used[i]) {
                if (maxIndex == -1 || arr[i] > arr[maxIndex]) {
                    maxIndex = i;
                }
            }
        }
        out[k] = arr[maxIndex];
        used[maxIndex] = 1;
    }
}

void best3_by_sort(int arr[], int out[]) {
    int temp[4];
    memcpy(temp, arr, sizeof(temp));

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3 - i; j++) {
            if (temp[j] > temp[j+1]) {
                int t = temp[j];
                temp[j] = temp[j+1];
                temp[j+1] = t;
            }
        }
    }

    for (int i = 0; i < 3; i++) {
        out[i] = temp[i+1];
    }
}
