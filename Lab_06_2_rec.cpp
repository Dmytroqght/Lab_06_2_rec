// Lab_06_2_rec.cpp

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <Windows.h> 

using namespace std;
void Create(int* a, const int size, const int Low, const int High, int i)
{
    a[i] = Low + rand() % (High - Low + 1);
    if (i < size - 1)
        Create(a, size, Low, High, i + 1);
}
void Print(int* a, const int size, int i)
{
    cout << setw(4) << a[i];
    if (i < size - 1)
        Print(a, size, i + 1);
    else
        cout << endl;
}
int FindMaxOddIndex(int* a, const int size, int i, int currentMaxIndex)
{
    if (a[i] % 2 != 0)
    {
        if (currentMaxIndex == -1 || a[i] > a[currentMaxIndex])
        {
            currentMaxIndex = i;
        }
    }
    if (i == size - 1)
        return currentMaxIndex;
    return FindMaxOddIndex(a, size, i + 1, currentMaxIndex);
}
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand((unsigned)time(NULL));
    const int n = 10;
    int a[n];
    const int Low = -50;
    const int High = 50;
    Create(a, n, Low, High, 0);
    cout << "Початковий масив:   ";
    Print(a, n, 0);
    int maxOddIndex = FindMaxOddIndex(a, n, 0, -1);
    if (maxOddIndex != -1)
    {
        int lastIndex = n - 1;
        int temp = a[lastIndex];
        a[lastIndex] = a[maxOddIndex];
        a[maxOddIndex] = temp;
        cout << "Модифікований масив:";
        Print(a, n, 0);
    }
    else
    {
        cout << "Непарних елементів не знайдено. Масив не змінився." << endl;
    }

    return 0;
}

