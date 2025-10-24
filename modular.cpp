#include <iostream>
using namespace std;

template <typename T1, typename T2>
void showValues(T1 a, T2 b) {
    cout << "Перше значення: " << a << endl;
    cout << "Друге значення: " << b << endl;
}

int main() {
    showValues(10, 3.14);
    showValues("Hello", 123);
    showValues('A', true);
    return 0;
}