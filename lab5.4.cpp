// Lab_5_4.cpp
// Лабораторна робота № 5.4
// Обчислення сум та добутків за допомогою рекурсії
// Варіант 25

#include <iostream>

using namespace std;

// 5) Ітераційний спосіб (звичайний цикл для контролю)
double P0(const int N)
{
    double p = 1;
    for (int k = N; k <= 19; k++)
        p *= (1.0 * (k - N) / (k + N) + 1);
    return p;
}

// 4) Рекурсивний підйом, параметр k зростає (від N до 19)
double P1(const int N, const int k)
{
    if (k > 19)
        return 1; // Базовий випадок для добутку повертає 1
    else
        return (1.0 * (k - N) / (k + N) + 1) * P1(N, k + 1);
}

// 3) Рекурсивний підйом, параметр k спадає (від 19 до N)
double P2(const int N, const int k)
{
    if (k < N)
        return 1; // Базовий випадок для добутку повертає 1
    else
        return (1.0 * (k - N) / (k + N) + 1) * P2(N, k - 1);
}

// 2) Рекурсивний спуск, параметр k зростає (t — накопичувач добутку)
double P3(const int N, const int k, double t)
{
    t = t * (1.0 * (k - N) / (k + N) + 1);
    if (k >= 19)
        return t; // На дні рекурсії повертаємо накопичений результат
    else
        return P3(N, k + 1, t);
}

// 1) Рекурсивний спуск, параметр k спадає (t — накопичувач добутку)
double P4(const int N, const int k, double t)
{
    t = t * (1.0 * (k - N) / (k + N) + 1);
    if (k <= N)
        return t; // На дні рекурсії повертаємо накопичений результат
    else
        return P4(N, k - 1, t);
}

int main()
{
    int N;
    cout << "N = "; cin >> N;

    // Виводимо всі 5 результатів за зразком методички (для N = 18 результат має бути 1.02703)
    cout << "(iter)        P0 = " << P0(N) << endl;
    cout << "(rec up ++)   P1 = " << P1(N, N) << endl;
    cout << "(rec up --)   P2 = " << P2(N, 19) << endl;
    cout << "(rec down ++) P3 = " << P3(N, N, 1) << endl;
    cout << "(rec down --) P4 = " << P4(N, 19, 1) << endl;

    return 0;
}
