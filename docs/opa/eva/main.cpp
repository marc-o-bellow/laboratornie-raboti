#include <iostream>

using namespace std;

long long product(int a, int b);
long long productr(int a, int b);

int main()
{
    int a, b;
    cout << "Vvedite a i b: ";
    if (!(cin >> a >> b) || a <= 0 || b < 0)
    {
        cout << "Nuzhno a > 0 i b >= 0" << endl;
        return 1;
    }

    cout << "p (ne rekurs) = " << product(a, b) << endl;
    cout << "p (rekurs) = " << productr(a, b) << endl;
    return 0;
}

long long product(int a, int b)
{
    long long p = 0;
    long long addend = a;

    while (b > 0)
    {
        if (b % 2 == 0)
        {
            addend = 2 * addend;
            b = b / 2;
        }
        else
        {
            p = p + addend;
            b = b - 1;
        }
    }

    return p;
}

long long productr(int a, int b)
{
    if (b == 0)
        return 0;
    if (b % 2 == 0)
        return 2 * productr(a, b / 2);
    return a + productr(a, b - 1);
}
