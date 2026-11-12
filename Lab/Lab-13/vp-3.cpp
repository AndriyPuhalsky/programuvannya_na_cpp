/*Задача 3. Дано масив дійсних чисел a[i], i = 1, ..., n. Використовуючи
вказівники, знайти мінімальний елемент з його значень із парними номерами.*/

#include <iostream>
#include <random>
using namespace std;

constexpr int ARR_MAX_SIZE = 100;
mt19937 generator{random_device{}()};

int vypadkove(int vid, int do_vkl) {
  uniform_int_distribution<int> rozpodil{vid, do_vkl};
  return rozpodil(generator);
}

void zapovnyty_masyv(float *a, int n) {
  for (float *p = a; p < a + n; ++p) {
    *p = vypadkove(-100, 100) / 10.0f;
  }
}

void drukuvaty_masyv(const float *a, int n) {
  for (const float *p = a; p < a + n; ++p) {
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

  float a[ARR_MAX_SIZE];
  zapovnyty_masyv(a, n);
  drukuvaty_masyv(a, n);

  if (n < 2) {
    cout << "Немає елементів з парними номерами\n";
    return 0;
  }

  // номери з 1, тому парні номери 2, 4, 6... це a[1], a[3], a[5]...
  float *pmin = a + 1;
  for (float *p = a + 1; p < a + n; p += 2) {
    if (*p < *pmin) {
      pmin = p;
    }
  }

  cout << "Мінімальний елемент з парними номерами: " << *pmin << " (номер "
       << pmin - a + 1 << ")\n";

  return 0;
}
