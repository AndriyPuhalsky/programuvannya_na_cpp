/*Задача 2. Створіть програму, у якій оголошено 2 простори імен: Rectangle та
Triangle. У кожному просторі імен необхідно визначити функції з однаковими
іменами: area та perimeter. Для роботи з простором імен Triangle потрібно
написати функцію для перевірки чи з 3-х відрізків можна побудувати трикутник.*/

#include <cmath>
#include <iostream>
using namespace std;

namespace Rectangle {
double area(double a, double b) { return a * b; }

double perimeter(double a, double b) { return 2 * (a + b); }
} // namespace Rectangle

namespace Triangle {
// сума будь-яких двох сторін має бути більша за третю
bool isnuye(double a, double b, double c) {
  if (a + b > c && a + c > b && b + c > a) {
    return true;
  }
  return false;
}

double perimeter(double a, double b, double c) { return a + b + c; }

double area(double a, double b, double c) {
  double p = perimeter(a, b, c) / 2;
  return sqrt(p * (p - a) * (p - b) * (p - c));
}
} // namespace Triangle

int main() {
  double a, b, c;

  cout << "Введіть сторони прямокутника a і b: ";
  cin >> a >> b;
  if (a > 0 && b > 0) {
    cout << "Площа прямокутника: " << Rectangle::area(a, b) << '\n';
    cout << "Периметр прямокутника: " << Rectangle::perimeter(a, b) << '\n';
  } else {
    cout << "Сторони мають бути більші за 0\n";
  }

  cout << "Введіть 3 відрізки a, b, c: ";
  cin >> a >> b >> c;
  if (Triangle::isnuye(a, b, c)) {
    cout << "Площа трикутника: " << Triangle::area(a, b, c) << '\n';
    cout << "Периметр трикутника: " << Triangle::perimeter(a, b, c) << '\n';
  } else {
    cout << "З таких відрізків трикутник побудувати не можна\n";
  }

  return 0;
}
