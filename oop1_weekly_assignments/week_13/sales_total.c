#include <stdio.h>

int main(void) {
    FILE* file = fopen("sales.txt", "r");
    double transactionAmount;
    double totalSales = 0.0;

    if (file == NULL) {
        printf("Error: sales.txt was not found.\n");
        return 1;
    }

    while (fscanf(file, "%lf", &transactionAmount) == 1) {
        totalSales += transactionAmount;
    }

    fclose(file);

    printf("Total sales for the day: %.2f\n", totalSales);

    return 0;
}
