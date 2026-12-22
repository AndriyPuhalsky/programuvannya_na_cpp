/*Задача 1. Дано масив дійсних чисел A[i], i = 1, ..., n. Використовуючи
вказівники, знайти суму квадратів тих елементів, які розташовані на непарних
позиціях і є додатними. Вивести отримане значення на екран.*/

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

  // номери з 1, тому непарні номери 1, 3, 5... це a[0], a[2], a[4]...
  float suma = 0;
  for (float *p = a; p < a + n; p += 2) {
    if (*p > 0) {
      suma += *p * *p;
    }
  }

  cout << "Сума квадратів додатних елементів на непарних позиціях: " << suma
       << '\n';

  return 0;
}
