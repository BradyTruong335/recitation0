#include <iostream>


int main ()
{
    int a = 10;
    int b = 14;

    std:: cout << "OG A Value: " << a << "\n";
    std:: cout << "OG B Value: " << b << "\n";

    a = a + b;
    b = a - b;
    a = a - b;

    std:: cout << "New variable A: " << a << "\n";
    std:: cout << "New variable B: " << b << "\n";
}