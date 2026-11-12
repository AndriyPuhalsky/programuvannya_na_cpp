/*Задача 4. Дано масив дійсних чисел a[i], i = 1, ..., n. Використовуючи
вказівники, знайти неперервні ділянки масиву, в яких три елементи підряд
розміщені за спаданням.*/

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

  // ділянка - максимальна послідовність елементів, що строго спадають,
  // довжиною не менше 3
  int kilkist = 0;
  float *pochatok = a;
  while (pochatok < a + n) {
    float *kinets = pochatok;
    while (kinets + 1 < a + n && *(kinets + 1) < *kinets) {
      ++kinets;
    }

    if (kinets - pochatok + 1 >= 3) {
      ++kilkist;
      cout << "Ділянка " << kilkist << " (номери " << pochatok - a + 1 << "-"
           << kinets - a + 1 << "): ";
      for (float *p = pochatok; p <= kinets; ++p) {
        cout << *p << ' ';
      }
      cout << '\n';
    }

    pochatok = kinets + 1;
  }

  if (kilkist == 0) {
    cout << "Немає таких ділянок\n";
  }

  return 0;
}
