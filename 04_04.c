/*
Написать программу, осуществляющую вывод на стандартный поток stdout наибольшей цифры целого числа, которое задается на стандартном потоке ввода stdin. В конце ответа не должно быть переноса на новую строку. Проверить на валидность введенные данные. В случае любой ошибки выводить "n/a"
*/

#include <stdio.h>

int main() {
    char input[100];
    if (fgets(input, sizeof(input), stdin) == NULL) {
        printf("n/a");
        return 0;
    }

    int i = 0;
    if (input[i] == '-') {
        i++;
    }
    for (; input[i] != '\0' && input[i] != '\n'; i++) {
        if (!('0' <= input[i] && input[i] <= '9')) {
            printf("n/a");
            return 0;
        }
    }

    if (i == 0 || (i == 1 && input[0] == '-')) {
        printf("n/a");
        return 0;
    }

    int max_digit = 0;
    for (i = 0; input[i] != '\0' && input[i] != '\n'; i++) {
        if ('0' <= input[i] && input[i] <= '9') {
            int digit = input[i] - '0';
            if (digit > max_digit) {
                max_digit = digit;
            }
        }
    }

    printf("%d", max_digit);
    return 0;
}
