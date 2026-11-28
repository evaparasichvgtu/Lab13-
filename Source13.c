#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>
#include <ctype.h>

int task_1();
int task_2();
int homework();

int main() {
    setlocale(LC_ALL, "RUS");

    //task_1();
    //task_2();
    homework();

    return 0;
}

int task_1() {
    char name[50];
    char greeting[100];

    puts("пожалуйста, введите ваше имя:");
    scanf("%49s", name);

    // Задание 1.1
    strcpy(greeting, "привет, ");
    strcat(greeting, name);
    puts(greeting);

    // Задание 1.2
    for (int i = 0; name[i] != '\0'; i++) {
        name[i] = toupper((unsigned char)name[i]);
    }

    strcpy(greeting, "привет, ");
    strcat(greeting, name);
    puts(greeting);

    // Задание 1.3
    if (strlen(greeting) <= 40) {
        while (strlen(greeting) < 40) {
            strcat(greeting, "!");
        }

        puts(greeting);
    }
    else {
        puts("длина приветствия превышает 40 символов");
    }

    return 0;
}

int task_2() {
    char name[50], result[150];
    char temp;
    int n, j, choice;

    puts("введите имя:");
    scanf("%49s", name);

    n = (int)strlen(name);

    puts("1 - удвоить последнюю букву");
    puts("2 - первая строчная, остальные заглавные");
    puts("3 - поменять первые две буквы местами");
    puts("4 - вставить подчеркивание перед последней буквой");
    puts("5 - вывести имя наоборот");
    puts("6 - удалить вторую букву");
    puts("7 - изменить регистр половины букв");
    puts("8 - оставить три буквы и многоточие");
    puts("9 - добавить пробел после каждой буквы");
    puts("10 - заменить букву а на @");
    puts("11 - заменить предпоследнюю букву тире");
    puts("12 - утроить заглавные буквы");

    scanf("%d", &choice);

    strcpy(result, name);

    switch (choice) {

    case 1:
        result[n] = result[n - 1];
        result[n + 1] = '\0';
        break;

    case 2:
        result[0] = tolower((unsigned char)result[0]);

        for (int i = 1; i < n; i++) {
            result[i] = toupper((unsigned char)result[i]);
        }
        break;

    case 3:
        if (n >= 2) {
            temp = result[0];
            result[0] = result[1];
            result[1] = temp;
        }
        break;

    case 4:
        result[n] = result[n - 1];
        result[n - 1] = '_';
        result[n + 1] = '\0';
        break;

    case 5:
        for (int i = 0; i < n; i++) {
            result[i] = name[n - 1 - i];
        }
        break;

    case 6:
        if (n >= 2) {
            for (int i = 1; i < n; i++) {
                result[i] = result[i + 1];
            }
        }
        break;

    case 7:
        for (int i = 0; i < n / 2; i++) {
            result[i] = tolower((unsigned char)result[i]);
        }

        for (int i = n / 2; i < n; i++) {
            result[i] = toupper((unsigned char)result[i]);
        }
        break;

    case 8:
        if (n >= 3) {
            result[3] = '\0';
            strcat(result, "...");
        }
        break;

    case 9:
        j = 0;

        for (int i = 0; i < n; i++) {
            result[j++] = name[i];
            result[j++] = ' ';
        }

        result[j] = '\0';
        break;

    case 10:
        for (int i = 0; i < n; i++) {
            if (result[i] == 'а' || result[i] == 'a') {
                result[i] = '@';
            }
        }
        break;

    case 11:
        if (n >= 2) {
            result[n - 2] = '-';
        }
        break;

    case 12:
        j = 0;

        for (int i = 0; i < n; i++) {
            result[j++] = name[i];

            if (isupper((unsigned char)name[i])) {
                result[j++] = name[i];
                result[j++] = name[i];
            }
        }

        result[j] = '\0';
        break;

    default:
        puts("неверный выбор");
        return 1;
    }

    printf("привет, %s!\n", result);

    return 0;
}

// 18

int homework() {
    char str[256] = "";
    char* word, * first = NULL, * second = NULL;
    int len, min1 = 256, min2 = 256;

    puts("введите строку:");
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
        puts("нет подходящего слова");

    return 0;
}