#include <iostream>

using namespace std;

double sum(int k);
double sumr(int i, int k, double term);

int main()
{
    int k;
    cout << "Vvedite k: ";
    if (!(cin >> k) || k < 0)
        return 1;

    cout.precision(15);
    cout << "S (ne rekurs) = " << sum(k) << endl;
    cout << "S (rekurs) = " << sumr(1, k, 1.0) << endl;
    return 0;
}

double sum(int k)
{
    double s = 0;
    double term = 1;

    // Следующее слагаемое получается делением предыдущего на i.
    for (int i = 1; i <= k && term != 0; i++)
    {
        term = term / i;
        s = s + term;
    }

    return s;
}

// term — текущее слагаемое 1/i!.
double sumr(int i, int k, double term)
{
    if (i > k || term == 0)
        return 0;

    return term + sumr(i + 1, k, term / (i + 1));
}
