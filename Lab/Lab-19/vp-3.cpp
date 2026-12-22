/*Задача 3. У файлі test.in записано матрицю nxn. Виведіть матрицю на екран,
задайте ширину значення матриці рівною 6 символів. Знайдіть суму її елементів.
Результат запишіть у файл test.out.*/

#include <fstream>
#include <iomanip>
#include <iostream>
using namespace std;

constexpr int max_n{10};

int main() {
  ifstream fin("test.in");
  if (!fin) {
    cout << "Не вдалося відкрити файл test.in\n";
    return 1;
  }

  // у файлі лише числа матриці, тому спочатку рахуємо, скільки їх
  int k = 0, x;
  while (fin >> x) {
    k++;
  }
  fin.close();

  int n = 0;
  while (n * n < k) {
    n++;
  }
  if (k == 0 || n * n != k || n > max_n) {
    cout << "У файлі не квадратна матриця або вона завелика!\n";
    return 1;
  }

  // відкриваємо файл ще раз, щоб читати з початку
  int a[max_n][max_n];
  ifstream fin2("test.in");
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      fin2 >> a[i][j];
    }
  }
  fin2.close();

  int sum = 0;
  cout << "Матриця " << n << " x " << n << ":\n";
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cout << setw(6) << a[i][j];
      sum += a[i][j];
    }
    cout << '\n';
  }
  cout << "Сума елементів: " << sum << '\n';

  ofstream fout("test.out");
  fout << "Сума елементів: " << sum << '\n';
  fout.close();

  return 0;
}
