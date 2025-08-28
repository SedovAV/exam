/*
Вывести на языке си в стандартный поток вывода stream-stdout произведение нечётных цифр целого числа, переданного через стандартный поток ввода stream-stdin. Если в числе нет нечётных цифр, вывести ноль (см. пример №2). В конце ответа не должно быть символа новой строки. Проверьте корректность введённых данных. В случае ошибки вывести «n/a»
*/
#include <stdio.h>

int main() {
    char input[100];
    if (!fgets(input, sizeof(input), stdin)) {
        printf("n/a");
        return 0;
    }

    int is_valid = 1;
    for (int i = 0; input[i]; i++) {
        if (input[i] < '0' || input[i] > '9') {
            is_valid = 0;
            break;
        }
    }

    if (!is_valid) {
        printf("n/a");
        return 0;
    }

    long val = 0;
    for (int i = 0; input[i]; i++)
        val = val * 10 + (input[i] - '0');

    int product = 1;
    int has_odd = 0;

    while (val != 0) {
        int digit = val % 10;
        if (digit % 2 == 1) {
            product *= digit;
            has_odd = 1;
        }
        val /= 10;
    }

    if (has_odd)
        printf("%d", product);
    else
        printf("0");

    return 0;
}
