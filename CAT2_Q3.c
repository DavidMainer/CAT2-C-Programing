//Description:CAT2_Q3.C
//Name:David Maina Onchoke
//Registration:PA106/G/28779/25
#include <stdio.h>

int main() {
    FILE *in, *out;
    int i, n, sum = 0;
    float avg;

    in = fopen("input.txt", "w");
    if (in == NULL) {
        printf("File error\n");
        return 0;
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &n);
        fprintf(in, "%d\n", n);
    }
    fclose(in);

    in = fopen("input.txt", "r");
    out = fopen("output.txt", "w");

    for (i = 0; i < 10; i++) {
        fscanf(in, "%d", &n);
        sum += n;
    }
    avg = sum / 10.0;

    fprintf(out, "Sum = %d\n", sum);
    fprintf(out, "Average = %.2f\n", avg);

    fclose(in);
    fclose(out);

    printf("Sum = %d\nAverage = %.2f\n", sum, avg);
    return 0;
}
