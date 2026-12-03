#include <iostream>

// Вычислить произведение элементов одномерного массива

using namespace std;

double recursive(const double arr[], int size, double result);

int main()
{
    int N;
    cout << "Enter array size: " << endl;
    if (!(cin >> N) || N < 0)
        return 1;

    double *mass = new double[N];

    for (int i = 0; i < N; i++)
    {
        cout << "array[" << i << "] = ";
        if (!(cin >> mass[i]))
        {
            delete[] mass;
            return 1;
        }
    }

    cout << "Result: " << recursive(mass, N, 1.0) << '\n';
    delete[] mass;
    return 0;
}

double recursive(const double arr[], int size, double result)
{
    if (size == 0)
        return result;

    if (size == 1)
        return result * arr[0];

    const int middle = size / 2;
    result = recursive(arr, middle, result);
    return recursive(arr + middle, size - middle, result);
}
