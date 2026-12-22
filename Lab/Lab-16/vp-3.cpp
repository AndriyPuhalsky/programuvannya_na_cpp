/*Задача 3. Дано матрицю A розмірності n×m. Використовуючи вказівники,
обчислити суму елементів кожного рядка та створити одновимірний масив, що
містить ці суми. Знайти індекс рядка з найбільшою сумою елементів.*/

#include <iostream>
#include <random>
using namespace std;

constexpr int max_rows{10};
constexpr int max_cols{10};
mt19937 generator{random_device{}()};

int vypadkove(int vid, int do_vkl) {
  uniform_int_distribution<int> rozpodil{vid, do_vkl};
  return rozpodil(generator);
}

void zapovnyty(int a[][max_cols], int rows, int cols, int vid, int do_vkl) {
  for (int i{0}; i < rows; ++i) {
    for (int j{0}; j < cols; ++j) {
      *(*(a + i) + j) = vypadkove(vid, do_vkl);
    }
  }
}

void drukuvaty(const int a[][max_cols], int rows, int cols) {
  for (int i{0}; i < rows; ++i) {
    for (int j{0}; j < cols; ++j) {
      cout << *(*(a + i) + j) << '\t';
    }
    cout << '\n';
  }
  cout << "(" << rows << " x " << cols << ")\n";
}

int main() {
  int rows, cols;
  cout << "Введіть кількість рядків n (від 1 до " << max_rows << "): ";
  cin >> rows;
  cout << "Введіть кількість стовпців m (від 1 до " << max_cols << "): ";
  cin >> cols;

  if (rows <= 0 || rows > max_rows || cols <= 0 || cols > max_cols) {
    cout << "Некоректний розмір матриці!\n";
    return 1;
  }

  int a[max_rows][max_cols]{};
  zapovnyty(a, rows, cols, -20, 20);

  cout << "Матриця:\n";
  drukuvaty(a, rows, cols);

  int sumy[max_rows]{};
  for (int i{0}; i < rows; ++i) {
    for (int j{0}; j < cols; ++j) {
      *(sumy + i) += *(*(a + i) + j); // те саме, що sumy[i] += a[i][j]
    }
  }

  cout << "Суми рядків: ";
  for (int *p = sumy; p < sumy + rows; ++p) {
    cout << *p << ' ';
  }
  cout << '\n';

  int *pmax = sumy;
  for (int *p = sumy; p < sumy + rows; ++p) {
    if (*p > *pmax) {
      pmax = p;
    }
  }

  cout << "Індекс рядка з найбільшою сумою: " << pmax - sumy << " (сума "
       << *pmax << ")\n";

  return 0;
}
