/*Задача 1. Дано текстовий файл. Видаліть із нього рядок, в кінці якого
знаходиться символ "!". Якщо таких рядків декілька - видаліть перший з них.*/

#include <fstream>
#include <iostream>
#include <string>
using namespace std;

int main() {
  ifstream fin("text1.txt");
  if (!fin) {
    cout << "Не вдалося відкрити файл text1.txt\n";
    return 1;
  }

  string s, text;
  bool vydaleno = false;
  while (getline(fin, s)) {
    // перевірка довжини, бо в порожньому рядку немає останнього символу
    if (!vydaleno && s.length() > 0 && s[s.length() - 1] == '!') {
      vydaleno = true;
      cout << "Видалено рядок: " << s << '\n';
    } else {
      text += s + '\n';
    }
  }
  fin.close();

  if (!vydaleno) {
    cout << "Немає рядків, які закінчуються на !\n";
    return 0;
  }

  // відкриваємо той самий файл на запис, старий вміст при цьому стирається
  ofstream fout("text1.txt");
  fout << text;
  fout.close();

  cout << "Файл після видалення:\n" << text;

  return 0;
}
