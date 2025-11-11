#include <iostream>
#include <iomanip>
#include <time.h>
#include <locale.h>
#include <windows.h>
using namespace std;

void
Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}

template <typename T>
void
Create_template(T* a, const int size, const T Low, const T High, int i = 0)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1) {
        Create_template(a, size, Low, High, i + 1);
    }
}


void Print(int* a, const int size, int i)
{
    cout <<
        setw(6) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}

int CountPositive(int* a, const int size, int i)
{
    if (i == size)
        return 0;
    return (a[i] > 0 ? 1 : 0) + CountPositive(a, size, i + 1);
}


template <typename T>
void
Print_template(T* a, const int size, int i)
{
    cout << fixed <<
        setprecision(2);
    cout <<
        setw(6) << a[i];
    if (i < size - 1)
        Print_template(a, size, i + 1);
    else
        cout << endl;
}

template <typename T>
int CountPositive_template(T* a, const int size, int i)
{
    if (i == size)
        return 0;
    return (a[i] > 0 ? 1 : 0) + CountPositive_template(a, size, i + 1);
}

int main()
{
    setlocale(LC_ALL, "Ukrainian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    srand((unsigned)time(NULL));
    const int n = 9;

    int Low = -10;
    int High = 10;

    double Low_d
        = -10.0;
    double High_d
        = 10.0;

    cout << "Звичайний масив" << endl;
    int a[n];
    Create(a, n, Low, High, 0);
    Print(a, n, 0);

    cout << "Кількість додатних елементів: " << CountPositive(a, n, 0) << endl;

    cout << "------------------------------------------------------------" << endl;

    cout << "Масив з шаблонними функціями з типом int" << endl;
    int b[n];
    Create_template<int>(b,
        n, Low, High, 0);
    Print_template<int>(b,
        n, 0);

    cout << "Кількість додатних елементів: " << CountPositive_template<int>(b, n, 0) << endl;

    cout << "------------------------------------------------------------" << endl;

    cout << "Масив з шаблонними функціями з типом long" << endl;
    long c[n];
    long Low_l = -100000L;
    long High_l = 100000L;

    Create_template<long>(c,
        n, Low_l, High_l, 0);
    Print_template<long>(c,
        n, 0);

    cout << "Кількість додатних елементів: " << CountPositive_template<long>(c, n, 0) << endl;

    cout << "------------------------------------------------------------" << endl;

    return 0;
}