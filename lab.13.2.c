#include <stdio.h>

// рекурсивна функція для обчислення комбінацій 
long long C(int n, int k) {
    if (k == 0 || k == n)
        return 1;

    return C(n - 1, k - 1) + C(n - 1, k);
}
// функція обчислення кількості способів
long long countWays() {
    int k;
    long long result = 0;

    for (k = 2; k <= 4; k++) {
        if (k <= 4 && (10 - k) <= 32) {
            result += C(4, k) * C(32, 10 - k);
        }
    }

    return result;
}

void menu() {
    printf("\n===== МЕНЮ =====\n");
    printf("1. Обчислити кількість випадків (≥2 тузи)\n");
    printf("2. Вихід\n");
    printf("Ваш вибір: ");
}

int main() {
    int choice;

    do {
        menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Кількість випадків: %lld\n", countWays());
                break;

            case 2:
                printf("Вихід з програми...\n");
                break;

            default:
                printf("Невірний вибір!\n");
        }

    } while (choice != 2);

    return 0;
}