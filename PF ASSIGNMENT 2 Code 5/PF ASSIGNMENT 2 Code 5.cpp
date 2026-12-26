#include <cassert>
#include <iostream>
using namespace std;

void swapValues(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void doubleAll(int* arr, int n) {
    for (int* p = arr; p < arr + n; p++) *p *= 2;
}

int main() {
    int readings[5] = { 10, 20, 30, 40, 50 };
    int* p = readings;
    cout << *(p + 1) << " ";
    cout << *p++ << " ";
    cout << *++p << " ";
    cout << *--p << " ";
    int* start = &readings[1];
    int* end = &readings[4];
    cout << end - start << endl;
    int x = 15;
    int* q = &x;
    *q = *q + 1;
    cout << x << endl;

    int a = 3, b = 7;
    swapValues(&a, &b);
    assert(a == 7 && b == 3);
    doubleAll(readings, 0);
    assert(readings[0] == 10);
    doubleAll(readings, 5);
    for (int i = 0; i < 5; i++) assert(readings[i] == (i + 1) * 20);
    cout << "All tests passed\n";
}
