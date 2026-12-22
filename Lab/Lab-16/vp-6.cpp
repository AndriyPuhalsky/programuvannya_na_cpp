/*Задача 6. Дано динамічну цілочислову матрицю A(n×m). Заповнити її
випадковими числами. Створити функцію, що видаляє рядок із найменшою
сумою елементів. Вивести початкову і змінену матриці на екран. Вивільнити
динамічну пам'ять після завершення програми.*/

#include <iostream>
#include <random>
using namespace std;

mt19937 generator{random_device{}()};

int vypadkove(int vid, int do_vkl) {
  uniform_int_distribution<int> rozpodil{vid, do_vkl};
  return rozpodil(generator);
}

void zapovnyty(int **a, int rows, int cols, int vid, int do_vkl) {
  for (int i{0}; i < rows; ++i) {
    for (int j{0}; j < cols; ++j) {
      *(*(a + i) + j) = vypadkove(vid, do_vkl);
    }
  }
}

void drukuvaty(int **a, int rows, int cols) {
  for (int i{0}; i < rows; ++i) {
    for (int j{0}; j < cols; ++j) {
      cout << *(*(a + i) + j) << '\t';
    }
    cout << '\n';
  }
  cout << "(" << rows << " x " << cols << ")\n";
}

int suma_ryadka(int **a, int i, int cols) {
  int suma{0};
  for (int j{0}; j < cols; ++j) {
    suma += *(*(a + i) + j);
  }
  return suma;
}

// rows передаємо через &, бо після видалення рядків стане на 1 менше
void vydalyty_ryadok(int **a, int &rows, int cols) {
  int min_i{0};
  for (int i{1}; i < rows; ++i) {
    if (suma_ryadka(a, i, cols) < suma_ryadka(a, min_i, cols)) {
      min_i = i;
    }
  }
  cout << "Видаляємо рядок " << min_i + 1 << " (сума "
       << suma_ryadka(a, min_i, cols) << ")\n";

  delete[] a[min_i];
  for (int i = min_i; i < rows - 1; ++i) {
    a[i] = a[i + 1];
  }
  rows--;
}

int main() {
  int rows, cols;
  cout << "Введіть кількість рядків n: ";
  cin >> rows;
  cout << "Введіть кількість стовпців m: ";
  cin >> cols;

  if (rows < 1 || cols < 1) {
    cout << "Некоректний розмір матриці!\n";
    return 1;
  }

  int **a = new int *[rows];
  for (int i{0}; i < rows; ++i) {
    a[i] = new int[cols];
  }
  zapovnyty(a, rows, cols, -20, 20);

  cout << "Початкова матриця:\n";
  drukuvaty(a, rows, cols);

  vydalyty_ryadok(a, rows, cols);

  cout << "Змінена матриця:\n";
  drukuvaty(a, rows, cols);

  for (int i{0}; i < rows; ++i) {
    delete[] a[i];
  }
  delete[] a;

  return 0;
}
