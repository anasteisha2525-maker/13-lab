#include <stdio.h>

// рекурсивна функція для виводу цифр
void printDigits(int n) {
    if (n == 0)
        return;

    // спочатку викликаємо рекурсію
    printDigits(n / 10);

    // потім виводимо останню цифру
    printf("%d\n", n % 10);
}

int inputNumber() {
    int n;
    printf("Введіть натуральне число: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Помилка: число має бути натуральним!\n");
        return 0;
    }

    return n;
}

void menu() {
    printf("\n===== МЕНЮ =====\n");
    printf("1. Ввести число і вивести цифри\n");
    printf("2. Вихід\n");
    printf("Ваш вибір: ");
}

int main() {
    int choice;
    int number = 0;

    do {
        menu();
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                number = inputNumber();

                if (number != 0) {
                    printf("Цифри числа:\n");
                    printDigits(number);
                }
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