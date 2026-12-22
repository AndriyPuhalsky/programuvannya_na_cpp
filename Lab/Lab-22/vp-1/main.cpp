/*Завдання 1. Розробіть проект, що складається з трьох файлів: array_utils.h,
array_utils.cpp та main.cpp. У файлі main.cpp необхідно організувати введення
розміру масиву користувачем, виклик усіх функцій та виведення отриманих
результатів.*/

#include "array_utils.h"
#include <iostream>
using namespace std;

int main() {
  int n, vid, do_vkl;
  cout << "Введіть розмір масиву n: ";
  cin >> n;
  if (n < 1) {
    cout << "Некоректний розмір масиву!\n";
    return 1;
  }
  cout << "Введіть діапазон (від і до): ";
  cin >> vid >> do_vkl;
  if (vid > do_vkl) {
    cout << "Некоректний діапазон!\n";
    return 1;
  }

  int *a = new int[n];
  zapovnyty_masyv(a, n, vid, do_vkl);
  cout << "Масив: ";
  drukuvaty_masyv(a, n);

  cout << "Сума елементів на парних позиціях: " << suma_parnyh(a, n) << '\n';
  int kilkist = kilkist_bilshyh(a, n);
  cout << "Кількість елементів, більших за середнє: " << kilkist << '\n';

  delete[] a;

  return 0;
}
