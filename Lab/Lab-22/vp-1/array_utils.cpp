#include "array_utils.h"
#include <iostream>
#include <random>
using namespace std;

mt19937 generator{random_device{}()};

int vypadkove(int vid, int do_vkl) {
  uniform_int_distribution<int> rozpodil{vid, do_vkl};
  return rozpodil(generator);
}

void zapovnyty_masyv(int *a, int n, int vid, int do_vkl) {
  for (int i = 0; i < n; i++) {
    a[i] = vypadkove(vid, do_vkl);
  }
}

void drukuvaty_masyv(const int *a, int n) {
  for (int i = 0; i < n; i++) {
    cout << a[i] << " ";
  }
  cout << endl;
}

// номери з 1, тому парні позиції 2, 4, 6... це a[1], a[3], a[5]...
int suma_parnyh(const int *a, int n) {
  int suma = 0;
  for (int i = 1; i < n; i += 2) {
    suma += a[i];
  }
  return suma;
}

int kilkist_bilshyh(const int *a, int n) {
  double suma = 0; // double, щоб середнє не було цілим
  for (int i = 0; i < n; i++) {
    suma += a[i];
  }
  double serednye = suma / n;
  cout << "Середнє арифметичне: " << serednye << '\n';

  int kilkist = 0;
  for (int i = 0; i < n; i++) {
    if (a[i] > serednye) {
      kilkist++;
    }
  }
  return kilkist;
}
