#include <iostream>

using namespace std;

int maxr(int a[], int left, int right);
int maxLoop(int a[], int n);

int main()
{
    int n;
    cout << "Vvedite razmer massiva: ";
    if (!(cin >> n) || n < 1)
        return 1;

    int *a = new int[n];
    cout << "Vvedite elementy massiva: ";
    for (int i = 0; i < n; i++)
    {
        if (!(cin >> a[i]))
        {
            delete[] a;
            return 1;
        }
    }

    cout << "max (rekurs) = " << maxr(a, 0, n) << endl;
    // maxLoop меняет массив, поэтому вызываем её после maxr.
    cout << "max (ne rekurs) = " << maxLoop(a, n) << endl;

    delete[] a;
    return 0;
}

// Правая граница отрезка не входит в него.
int maxr(int a[], int left, int right)
{
    if (right - left == 1)
        return a[left];

    int middle = left + (right - left) / 2;
    int maxLeft = maxr(a, left, middle);
    int maxRight = maxr(a, middle, right);

    if (maxLeft > maxRight)
        return maxLeft;
    return maxRight;
}

int maxLoop(int a[], int n)
{
    while (n > 1)
    {
        int pairs = n / 2;

        // Записываем максимумы пар в начало того же массива.
        for (int i = 0; i < pairs; i++)
        {
            if (a[2 * i] > a[2 * i + 1])
                a[i] = a[2 * i];
            else
                a[i] = a[2 * i + 1];
        }

        if (n % 2 != 0)
        {
            a[pairs] = a[n - 1];
            pairs++;
        }

        n = pairs;
    }

    return a[0];
}
