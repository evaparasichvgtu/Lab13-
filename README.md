# Домашнее задание к работе 13

# Условие задания

Вариант 18. Написать программу, которая печатает слово,
больше которого только самое короткое слово во введённой строке.

Для ввода строки с пробелами использовать функцию fgets().

# Блок-схема

<img width="1920" height="2670" alt="image" src="https://github.com/user-attachments/assets/947efddc-2d93-4162-85d1-06d396e3e8ff" />

# Код

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>

int homework(void);

int main(void) {
    setlocale(LC_ALL, "RUS");
    homework();
    return 0;
}

int homework(void) {
    char str[256] = "";
    char *word, *first = NULL, *second = NULL;
    int len, min1 = 256, min2 = 256;

    puts("Введите строку:");
    fgets(str, sizeof(str), stdin);

    word = strtok(str, " \t\n\r");

    while (word != NULL) {
        len = (int)strlen(word);

        if (len < min1) {
            min2 = min1;
            second = first;
            min1 = len;
            first = word;
        }
        else if (len > min1 && len < min2) {
            min2 = len;
            second = word;
        }

        word = strtok(NULL, " \t\n\r");
    }

    if (second != NULL)
        puts(second);
    else
        puts("Нет подходящего слова");

    return 0;
}
```
