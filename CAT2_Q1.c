//Description:CAT2_Q1.C
//Name:David Maina Onchoke
//Registration:PA106/G/28779/25

#include <stdio.h>

int main() {

    int scores[2][2] = {{65, 92}, {84, 72}};

    int i, j;

for (i = 0; i < 2; i++) {

        for (j = 0; j < 2; j++) {

            printf("%d ", scores[i][j]);

        }

        printf("\n");

    }

    return 0;

}
