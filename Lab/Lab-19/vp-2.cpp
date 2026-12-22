/*Задача 2. Дано текстовий файл. Створіть на його основі цілочисловий масив
a[i], який складається з чисел, що визначають кількість символів у кожному з
рядків.*/

#include <fstream>
#include <iostream>
#include <string>
using namespace std;

constexpr int ARR_MAX_SIZE = 100;

void drukuvaty_masyv(const int arr[], int n) {
  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }
  cout << endl;
}

int main() {
  ifstream fin("text2.txt");
  if (!fin) {
    cout << "Не вдалося відкрити файл text2.txt\n";
    return 1;
  }

  int a[ARR_MAX_SIZE];
  int n = 0;
  string s;
  while (n < ARR_MAX_SIZE && getline(fin, s)) {
    a[n] = s.length();
    cout << s << " <- " << a[n] << '\n';
    n++;
  }
  fin.close();

  if (n == 0) {
    cout << "Файл порожній\n";
    return 0;
  }

  cout << "Масив: ";
  drukuvaty_masyv(a, n);

  return 0;
}
