#include "lab1.h"
#include <math.h>
#include <stdio.h>

// Задача 1 - Чётное или нечётное
int is_even(int n) {
    if (n % 2 == 0) return 1;
    else return 0;
}

// Задача 2 - Максимум из трёх чисел
int max_of_three(int a, int b, int c) {
    int max = a;
    if (b > max) {
        max = b;
    }
    if (c > max) {
        max = c;
    }
    return max;
}

// Задача 3 - Знак числа
int sign_of_number(int n) {
    if (n > 0) return 1;
    else if (n < 0) return -1;
    else return 0;
}

// Задача 4 - Абсолютное значение
int absolute_value(int n) {
    if (n < 0) {
       n = n * -1;   
    }
    return n;
}

// Задача 5 - Треугольник существует
int triangle_exists(int a, int b, int c) {
    if ((a < b + c) &&
        (b < a + c) &&
        (c < a + b)) return 1;
    else return 0;
}

// Задача 6 - Класс оценок
const char* get_grade(int score) {
    if (score > 90) {
        return "отлично";
    }
    else if (score > 74){
        return "хорошо";
    }
    else if(score > 60){
        return "удовлетворительно";
    }
    else return "неудовлетворительно";
}

// Задача 7 - Евклидово расстояние
double euclidean_distance(double x1, double y1, double x2, double y2) {
    double edistance;
    edistance = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
    return edistance;
}

// Задача 8 - Манхэттенское расстояние
int manhattan_distance(int x1, int y1, int x2, int y2) {
    int mdistance;
    mdistance = abs(x1 - x2) + abs(y1 - y2);
    return mdistance;
}

// Вспомогательная функция для проверки простоты
int is_prime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i < n; i++) {
        if (n % i == 0) return 0;
        else continue;
    }
    return 1;
}

// Задача 9 - Среднее арифметическое простых чисел в интервале
double average_primes_in_interval(int a, int b) {
    double sum = 0; //сумма простых чисел
    double counter = 0; //количество простых чисел
    double average_prime; //среднее арифметическое
    for (int n = a; n <= b; n++) {
        if (is_prime(n) == 1){
            sum += n;
            counter += 1;
        }
        else continue;
    }
    if (counter == 0) {
        printf("в интервале нет простых чисел");
        average_prime = 0;
    }
    else average_prime = sum / counter;
    return average_prime;
}

// Задача 10 - Кратные числа в интервале
int count_multiples(int start, int end, int k) {
    int counter = 0; //количество чисел кратных k
    if (k == 0) return 0;
    for (int i = start; i <= end; i++) {
        if (i % k == 0) {
            counter += 1;
        }
    }
    return counter;
}

// Задача 11 - Високосный год
int is_leap_year(int year) {
    if ((year % 4 == 0) && 
    ((year % 100 != 0) || (year % 400 == 0))) {
        return 1;
    }
    else return 0;
}

// Задача 12 - Сезон по номеру месяца
const char* season_by_month(int month) {
    switch (month)
    {
    case 12:
    case 1:
    case 2:
        return "зима";
        break;

    case 3:
    case 4:
    case 5: 
        return "весна";
        break;

    case 6:
    case 7:
    case 8:
        return "лето";
        break;

    case 9:
    case 10:
    case 11:
        return "осень";
        break;

    default:
        return "некорректно";
    }
}

// Задача 13 - День недели
const char* day_of_week(int day_num) {
    switch (day_num)
    {
    case 1: 
        return "понедельник";
        break;
    case 2: 
        return "вторник";
        break;
    case 3: 
        return "среда";
        break;
    case 4: 
        return "четверг";
        break;
    case 5: 
        return "пятница";
        break;
    case 6: 
        return "суббота";
        break;
    case 7: 
        return "воскресенье";
        break;
    default:
        return "некорректно";
    }
}

// Задача 14 - Подсчёт цифр в числе
int count_digits(int n) {
    int counter = 0;
    do {
        n = n / 10;
        counter += 1;
    }
    while (n != 0);
    return counter;
}

// Задача 15 - Реверс числа
int reverse_number(int n) {
    int digit; //цифры в числе
    int num = 0; //реверснутое число
    do {
        digit = n % 10;
        n = n / 10;
        num *= 10;
        num += digit;
    }
    while (n != 0);
    return num;
}