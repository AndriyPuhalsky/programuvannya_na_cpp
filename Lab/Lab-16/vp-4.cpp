/*Задача 4. Дано квадратну матрицю A розмірності n×n. Використовуючи
вказівники, обчислити добуток елементів, розташованих вище головної
діагоналі, та кількість елементів, розташованих нижче неї.*/

#include <iostream>
#include <random>
using namespace std;

constexpr int max_rows{6};
constexpr int max_cols{6};
mt19937 generator{random_device{}()};

int vypadkove(int vid, int do_vkl) {
  uniform_int_distribution<int> rozpodil{vid, do_vkl};
  return rozpodil(generator);
}

void zapovnyty(int a[][max_cols], int n, int vid, int do_vkl) {
  for (int i{0}; i < n; ++i) {
    for (int j{0}; j < n; ++j) {
      *(*(a + i) + j) = vypadkove(vid, do_vkl);
    }
  }
}

void drukuvaty(const int a[][max_cols], int n) {
  for (int i{0}; i < n; ++i) {
    for (int j{0}; j < n; ++j) {
      cout << *(*(a + i) + j) << '\t';
    }
    cout << '\n';
  }
  cout << "(" << n << " x " << n << ")\n";
}

int main() {
  int n;
  cout << "Введіть розмір матриці n (від 2 до " << max_rows << "): ";
  cin >> n;

  if (n < 2 || n > max_rows) {
    cout << "Некоректний розмір матриці!\n";
    return 1;
  }

  int a[max_rows][max_cols]{};
  zapovnyty(a, n, 1, 9); // без нуля, бо тоді весь добуток буде 0

  cout << "Матриця:\n";
  drukuvaty(a, n);

  long long dobutok = 1; // в int добуток може не поміститися
  int kilkist = 0;
  for (int i{0}; i < n; ++i) {
    for (int j{0}; j < n; ++j) {
      if (j > i) {
        dobutok *= *(*(a + i) + j);
      }
      if (j < i) {
        kilkist++;
      }
    }
  }

  cout << "Добуток елементів вище головної діагоналі: " << dobutok << '\n';
  cout << "Кількість елементів нижче головної діагоналі: " << kilkist << '\n';

  return 0;
}
