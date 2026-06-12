# Podstawy Programowania C++

Repozytorium zawiera zbiór programów napisanych w języku C++ w ramach kursu "Podstawy programowania C++". Kod został przygotowany w sposób czytelny, z zachowaniem dobrych praktyk programistycznych i struktury akademickiej.

## 📂 Struktura repozytorium

Projekty zostały podzielone na tematyczne katalogi zgodnie z realizowanymi zagadnieniami:

* **1. Pierwszy_Program_C++** - Podstawowa struktura programu, strumienie wejścia/wyjścia oraz typy danych.
* **2. Instrukcja_warunkowa_IF** - Wykorzystanie instrukcji warunkowych `if` oraz `else` (m.in. kalkulator ocen, BMI).
* **3. Instrukcja_SWITCH** - Sterowanie przepływem programu za pomocą instrukcji wyboru `switch` (kalkulatory, menu).
* **4. Pętla_while_i_do-while** - Iteracje warunkowe, pętle `while` oraz `do-while`.
* **5. Pętla_for** - Iteracje z określoną liczbą powtórzeń, pętle zagnieżdżone oraz grafika ASCII.
* **6. Zmienne_tablicowe** - Operacje na tablicach jednowymiarowych oraz dwuwymiarowych (macierzach).
* **7. Tablice_znakowe_i_obiekty_string** - Praca z ciągami znaków (C-strings), przeszukiwanie i modyfikacja tekstu.
* **8. Funkcje** - Modularność kodu, tworzenie własnych funkcji zwracających wartości oraz typu `void`.
* **9. Rekurencja_i_przeciążenie_funkcji** - Polimorfizm statyczny (przeciążanie funkcji) na przykładzie obliczania objętości brył.
* **10. Wskaźniki** - Operacje na pamięci, modyfikacja wartości zmiennych przez wskaźniki, przekazywanie tablic.
* **11. Struktury_danych** - Tworzenie i wykorzystanie własnych typów danych przy użyciu `struct`, tablice struktur.
* **12. Operacje_na_plikach** - Zapis, odczyt, usuwanie oraz zmiana nazwy plików tekstowych przy użyciu biblioteki `<fstream>`.

## 🚀 Jak uruchomić programy?

Wszystkie programy to standardowe aplikacje konsolowe napisane w czystym C++. Aby je uruchomić, potrzebujesz kompilatora C++ (np. GCC/MinGW) lub dowolnego środowiska programistycznego (IDE) obsługującego C++ (np. Visual Studio, CLion, Code::Blocks).

### Kompilacja i uruchamianie w terminalu:

1. Przejdź do wybranego katalogu z zadaniem:
   ```bash
   cd "1. Pierwszy_Program_C++"
2. Skompiluj plik źródłowy (np. main.cpp) za pomocą kompilatora g++:
   g++ main.cpp -o program