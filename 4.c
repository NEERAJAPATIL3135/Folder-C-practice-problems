#include <stdio.h>

// Function to check if element is in array
int isPresent(int arr[], int size, int element) {
    for(int i=0; i<size; i++) {
        if(arr[i] == element)
            return 1;
    }
    return 0;
}

// Function to find union of sets A and B
void set_union(int A[], int sizeA, int B[], int sizeB, int result[], int *resSize) {
    int k = 0;
    // Add all elements of A to result
    for(int i=0; i<sizeA; i++) {
        result[k++] = A[i];
    }
    // Add elements of B that are not in A
    for(int i=0; i<sizeB; i++) {
        if(!isPresent(A, sizeA, B[i])) {
            result[k++] = B[i];
        }
    }
    *resSize = k;
}

// Function to find intersection of sets A and B
void set_intersection(int A[], int sizeA, int B[], int sizeB, int result[], int *resSize) {
    int k = 0;
    for(int i=0; i<sizeA; i++) {
        if(isPresent(B, sizeB, A[i])) {
            result[k++] = A[i];
        }
    }
    *resSize = k;
}

// Function to find difference of sets: A - B
void set_difference(int A[], int sizeA, int B[], int sizeB, int result[], int *resSize) {
    int k = 0;
    for(int i=0; i<sizeA; i++) {
        if(!isPresent(B, sizeB, A[i])) {
            result[k++] = A[i];
        }
    }
    *resSize = k;
}

int main() {
    int sizeA, sizeB;

    printf("Enter size of set A: ");
    scanf("%d", &sizeA);
    int A[sizeA];
    printf("Enter elements of set A:\n");
    for(int i=0; i<sizeA; i++) {
        scanf("%d", &A[i]);
    }

    printf("Enter size of set B: ");
    scanf("%d", &sizeB);
    int B[sizeB];
    printf("Enter elements of set B:\n");
    for(int i=0; i<sizeB; i++) {
        scanf("%d", &B[i]);
    }

    int unionResult[sizeA + sizeB];
    int unionSize;
    set_union(A, sizeA, B, sizeB, unionResult, &unionSize);
    printf("A union B: ");
    for(int i=0; i<unionSize; i++) {
        printf("%d ", unionResult[i]);
    }
    printf("\n");

    int intersectionResult[sizeA < sizeB ? sizeA : sizeB];
    int intersectionSize;
    set_intersection(A, sizeA, B, sizeB, intersectionResult, &intersectionSize);
    printf("A intersection B: ");
    for(int i=0; i<intersectionSize; i++) {
        printf("%d ", intersectionResult[i]);
    }
    printf("\n");

    int differenceAB[sizeA];
    int differenceABSize;
    set_difference(A, sizeA, B, sizeB, differenceAB, &differenceABSize);
    printf("A - B: ");
    for(int i=0; i<differenceABSize; i++) {
        printf("%d ", differenceAB[i]);
    }
    printf("\n");

    int differenceBA[sizeB];
    int differenceBASize;
    set_difference(B, sizeB, A, sizeA, differenceBA, &differenceBASize);
    printf("B - A: ");
    for(int i=0; i<differenceBASize; i++) {
        printf("%d ", differenceBA[i]);
    }
    printf("\n");

    return 0;
}

