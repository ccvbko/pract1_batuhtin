// pract1_batuhtinyaroslav.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

int findminnumber(int number)
{
    if (number == 0)
    {
        return 0;
    }
    int minnum = 9;
    while (number > 0)
    {
        int num = number % 10;
        if (num < minnum)
        {
            minnum = num;
        }
        number /= 10;
    }
    return minnum;
}
   int main()
{
    int number;
    setlocale(LC_ALL, "Russian");
    cout << "введите число";
    cin >> number;
    int minnum = findminnumber(number);
    cout <<  minnum;
    return 0;
}


