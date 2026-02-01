// HW5.1.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <iostream>

int linearSearch(const int* a, int size, int key) {
    for (int i = 0; i < size; i++) {
        if (a[i] == key)
            return i;
    }
    return -1;
}

int main() {
    int n;
    std::cin >> n;

    int* a = new int[n];
    for (int i = 0; i < n; i++)
        std::cin >> a[i];

    int key;
    std::cin >> key;

    int pos = linearSearch(a, n, key);

    if (pos != -1)
        std::cout << pos;
    else
        std::cout << -1;

    delete[] a;
    return 0;
}
