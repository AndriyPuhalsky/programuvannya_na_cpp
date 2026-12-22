/*Задача 2. Дано масив цілих чисел A[i], i = 1, ..., n. Використовуючи
вказівники, замінити всі від'ємні елементи масиву на значення модуля
попереднього елемента. Якщо попереднього елемента не існує - залишити число
без змін. Вивести змінений масив.*/

#include <cstdlib>
#include <iostream>
#include <random>
using namespace std;

constexpr int ARR_MAX_SIZE = 100;
mt19937 generator{random_device{}()};

int vypadkove(int vid, int do_vkl) {
  uniform_int_distribution<int> rozpodil{vid, do_vkl};
  return rozpodil(generator);
}

void zapovnyty_masyv(int *a, int n) {
  for (int *p = a; p < a + n; ++p) {
    *p = vypadkove(-20, 20);
  }
}

void drukuvaty_masyv(const int *a, int n) {
  for (const int *p = a; p < a + n; ++p) {
    cout << *p << '\t';
  }
  cout << '\n';
}

int main() {
  int n;
  cout << "n =";
  cin >> n;
  if (n < 1 || n > ARR_MAX_SIZE) {
    cout << "Некоректний розмір масиву (від 1 до " << ARR_MAX_SIZE << ")!\n";
    return 1;
  }

  int a[ARR_MAX_SIZE];
  zapovnyty_masyv(a, n);
  cout << "Початковий масив:\n";
  drukuvaty_masyv(a, n);

  // перший елемент попереднього не має, тому починаємо з a + 1
  for (int *p = a + 1; p < a + n; ++p) {
    if (*p < 0) {
      *p = abs(*(p - 1));
    }
  }

  cout << "Змінений масив:\n";
  drukuvaty_masyv(a, n);

  return 0;
}
