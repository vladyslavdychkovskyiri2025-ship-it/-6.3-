// Lab_06.3.it.cpp
// Лабораторна робота № 6.3
// Пошук елементів одновимірного масиву ітераційним способом
// Варіант: 9

#include <iostream>
#include <vector>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

vector<int> generate_vector(int size, int min, int max)
{
    vector<int> result(size);
    for (int i = 0; i < size; i++)
        result[i] = static_cast<int>(min + rand() % (max - min + 1)) + static_cast<int>(rand()) / RAND_MAX;
    return result;
}

template <typename T>
vector<T> generate_vector(int size, int min, int max)
{
    vector<T> result(size);
    for (int i = 0; i < size; i++)
        result[i] = static_cast<T>(min + rand() % (max - min + 1)) + static_cast<T>(rand()) / RAND_MAX;
    return result;
}

int sum_correct_numbers(const vector<int>& a, int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 != 0)
            sum += a[i];
    }
    return sum;
}

template <typename T>
T sum_correct_numbers(T* a, int size)
{
    T sum = 0;
    for (int i = 0; i < size; i++)
    {
        if (static_cast<int>(a[i]) % 2 != 0)
            sum += a[i];
    }
    return sum;
}


template <typename T>
void output_mass(T* a, int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(8) << a[i] << ", ";
    cout << endl;
}

void output_mass(const vector<int>& a, int size)
{
    for (int i = 0; i < size; i++)
        cout << setw(8) << a[i] << ", ";
    cout << endl;
}

int main()
{
    srand(static_cast<unsigned int>(time(0)));

    int min = -25;
    int max = 80;
    int n;

    cout << "n: ";
    cin >> n;
    cout << endl;

    vector<int> a = generate_vector<int>(n, min, max);
    output_mass(a, n);
    int sum1 = sum_correct_numbers(a, n);
    cout << "\nsum: " << sum1 << endl << endl;

    vector<int> c = generate_vector<int>(n, min, max);
    output_mass(c.data(), n);
    int sum2 = sum_correct_numbers<int>(c.data(), n);
    cout << "\nsum: " << sum2 << endl << endl;

    vector<double> b = generate_vector<double>(n, min, max);
    output_mass(b.data(), n);
    double sum3 = sum_correct_numbers<double>(b.data(), n);
    cout << "\nsum: " << sum3 << endl;

    return 0;
}

