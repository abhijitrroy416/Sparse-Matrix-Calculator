
#include <stdio.h>

int main() {
    int a[10][10], s[100][3];
    int r, c, k = 1, i, j;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter matrix elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);

            if(a[i][j] != 0) {
                s[k][0] = i;
                s[k][1] = j;
                s[k][2] = a[i][j];
                k++;
            }
        }
    }

    s[0][0] = r;
    s[0][1] = c;
    s[0][2] = k - 1;

    printf("\nSparse Matrix (Triplet Form):\n");
    printf("Row  Column  Value\n");

    for(i = 0; i < k; i++) {
        printf("%d      %d       %d\n",
               s[i][0], s[i][1], s[i][2]);
    }

    return 0;
}

