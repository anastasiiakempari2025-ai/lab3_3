#include <iostream>
#include "Complex.h"
using namespace std;

int main() {
#pragma pack(1)
    cout << "Size of Complex with #pragma pack(1) = " << sizeof(Complex) << endl;
#pragma pack()

    // Різні способи створення об'єктів
    Complex c1;
    Complex c2(3.0, 4.0);
    Complex c3(c2);

    // Ввід з клавіатури
    Complex c4;
    cin >> c4;

    // Демонстрація методів
    cout << "c1 = "; c1.Display();
    cout << "c2 = "; c2.Display();
    cout << "c3 = "; c3.Display();
    cout << "c4 = "; c4.Display();

    // Віднімання
    Complex subRes = c2.sub(c4);
    cout << "c2 - c4 = " << subRes << endl;

    // Ділення
    Complex divRes = c2.div(c4);
    cout << "c2 / c4 = " << divRes << endl;

    // Комплексно спряжене
    Complex conjRes = c2.conj();
    cout << "conj(c2) = " << conjRes << endl;

    // Інкремент та декремент
    ++c2;
    cout << "++c2 = " << c2 << endl;
    c2++;
    cout << "c2++ = " << c2 << endl;
    --c2;
    cout << "--c2 = " << c2 << endl;
    c2--;
    cout << "c2-- = " << c2 << endl;

    // Вивід розміру без #pragma pack
    cout << "Size of Complex = " << sizeof(Complex) << endl;

    // Масив об'єктів
    Complex arr[3] = { c1, c2, c3 };
    cout << "Array of Complex:" << endl;
    for (int i = 0; i < 3; i++) {
        cout << arr[i] << endl;
    }

    return 0;
}