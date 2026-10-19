#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    int A, B;
    printf("Введите значение датчика А: ");
    scanf("%d", &A);
    printf("Введите значение датчика В: ");
    scanf("%d", &B);
    int res = ((A % 2) + (B % 2) == 1);
    printf("%s", res ? "Сирена тревоги включена\n" : "Сирена выключена\n");
    return 0;
}