#include <stdio.h>

#define MAX_EXPENSES 100

// Recursive utility function (as suggested in portfolio guidelines)
long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

void analyzeExpenses(float amounts[], int categories[], int count) {
    if (count == 0) {
        printf("\nNo expenses recorded yet.\n");
        return;
    }

    float total = 0, highest = amounts[0];
    float foodTotal = 0, travelTotal = 0, eduTotal = 0;

    for (int i = 0; i < count; i++) {
        total += amounts[i];
        if (amounts[i] > highest) {
            highest = amounts[i];
        }
        if (categories[i] == 1) foodTotal += amounts[i];
        else if (categories[i] == 2) travelTotal += amounts[i];
        else if (categories[i] == 3) eduTotal += amounts[i];
    }

    printf("\n--- Expense Summary ---\n");
    printf("Total Expenses:   %.2f\n", total);
    printf("Average Expense:  %.2f\n", total / count);
    printf("Highest Expense:  %.2f\n", highest);
    printf("\n--- Category Breakdown ---\n");
    printf("1. Food:          %.2f\n", foodTotal);
    printf("2. Travel:        %.2f\n", travelTotal);
    printf("3. Education:     %.2f\n", eduTotal);
}

int main() {
    float amounts[MAX_EXPENSES];
    int categories[MAX_EXPENSES];
    int count = 0, choice;

    do {
        printf("\n=== Smart Student Expense Tracker ===\n");
        printf("1. Add Daily Expense\n");
        printf("2. View Expense Analysis\n");
        printf("3. Utility: Calculate Combinations (Factorial)\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (count >= MAX_EXPENSES) {
                printf("Expense limit reached!\n");
                continue;
            }
            printf("Select Category (1-Food, 2-Travel, 3-Education): ");
            scanf("%d", &categories[count]);
            if (categories[count] < 1 || categories[count] > 3) {
                printf("Invalid category! Defaulting to Food (1).\n");
                categories[count] = 1;
            }
            printf("Enter Amount: ");
            scanf("%f", &amounts[count]);
            count++;
            printf("Expense added!\n");
        } else if (choice == 2) {
            analyzeExpenses(amounts, categories, count);
        } else if (choice == 3) {
            int n;
            printf("Enter number of items (0-15) to compute arrangement permutations: ");
            scanf("%d", &n);
            if (n >= 0 && n <= 15)
                printf("%d! = %lld\n", n, factorial(n));
            else
                printf("Enter a number between 0 and 15.\n");
        }
    } while (choice != 4);

    return 0;
}
