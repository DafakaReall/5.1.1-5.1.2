// HW5.2.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>

int binarySearch(const int* a, int size, int key) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (a[mid] == key)
            return mid;
        else if (a[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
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

    int pos = binarySearch(a, n, key);

    if (pos != -1)
        std::cout << pos;
    else
        std::cout << -1;

    delete[] a;
    return 0;
}
