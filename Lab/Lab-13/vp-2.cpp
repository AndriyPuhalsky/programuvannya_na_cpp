/*Задача 2. Дано 3 числа a, b, c. За допомогою двох вказівників знайти
мінімальне та максимальне значення з цих чисел, вивести адресу пам'яті, де
вони знаходяться.*/

#include <iostream>
using namespace std;

int main() {
  float a, b, c;
  cout << "a =";
  cin >> a;
  cout << "b =";
  cin >> b;
  cout << "c =";
  cin >> c;

  float *pmin = &a;
  float *pmax = &a;

  if (b < *pmin) {
    pmin = &b;
  }
  if (b > *pmax) {
    pmax = &b;
  }
  if (c < *pmin) {
    pmin = &c;
  }
  if (c > *pmax) {
    pmax = &c;
  }

  cout << "Мінімум: " << *pmin << ", адреса: " << pmin << '\n';
  cout << "Максимум: " << *pmax << ", адреса: " << pmax << '\n';

  return 0;
}
