/*Задача 5. Дано два динамічні масиви цілих чисел A та B. Заповнити їх
випадковими значеннями в діапазоні від -20 до 20. Створити третій масив C, до
якого записати лише ті елементи з A і B, які є спільними для обох масивів (без
повторів). Після обчислень вивільнити динамічну пам'ять.*/

#include <iostream>
#include <random>
using namespace std;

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
    cout << *p << ' ';
  }
  cout << '\n';
}

bool mistyt(const int *a, int n, int znachennya) {
  for (const int *p = a; p < a + n; ++p) {
    if (*p == znachennya) {
      return true;
    }
  }
  return false;
}

int main() {
  int n, m;
  cout << "Розмір масиву A: ";
  cin >> n;
  cout << "Розмір масиву B: ";
  cin >> m;
  if (n < 1 || m < 1) {
    cout << "Некоректний розмір масиву!\n";
    return 1;
  }

  int *a = new int[n];
  int *b = new int[m];
  zapovnyty_masyv(a, n);
  zapovnyty_masyv(b, m);

  cout << "Масив A: ";
  drukuvaty_masyv(a, n);
  cout << "Масив B: ";
  drukuvaty_masyv(b, m);

  // спільних елементів не може бути більше, ніж елементів в A
  int *c = new int[n];
  int k = 0;
  for (int *p = a; p < a + n; ++p) {
    // є в B і ще не записаний в C
    if (mistyt(b, m, *p) && !mistyt(c, k, *p)) {
      *(c + k) = *p;
      k++;
    }
  }

  if (k == 0) {
    cout << "Спільних елементів немає\n";
  } else {
    cout << "Масив C: ";
    drukuvaty_masyv(c, k);
  }

  delete[] a;
  delete[] b;
  delete[] c;

  return 0;
}
