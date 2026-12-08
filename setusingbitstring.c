#include <stdio.h>
int main() {
    int n, i;
    int A[50], B[50];
    int U[50], I[50], D[50];
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter bit string of Set A: ");
    for (i = 0; i < n; i++)
        scanf("%d", &A[i]);
    printf("Enter bit string of Set B: ");
    for (i = 0; i < n; i++)
        scanf("%d", &B[i]);
    for (i = 0; i < n; i++) {
        U[i] = A[i] | B[i];
        I[i] = A[i] & B[i];
        D[i] = A[i] & (!B[i]);
    }
    printf("Union: ");
    for (i = 0; i < n; i++)
        printf("%d", U[i]);
    printf("\nIntersection: ");
    for (i = 0; i < n; i++)
        printf("%d", I[i]);
    printf("\nDifference (A-B): ");
    for (i = 0; i < n; i++)
        printf("%d", D[i]);
    printf("\n");
    return 0;
}
