#include <iostream>                                   // Подключаем нужные библиотеки и пространство имён (chrono для замера времени)
#include <chrono>
using namespace std;
using namespace chrono;
constexpr int SIZE{ 100000 };                         // Объявляем константы для размера массива и количества повторов
constexpr int ITERATIONS{ 1000 };

int staticArr[SIZE];                                  // Объявляем статический массив (размер известен на этапе компиляции)

int main() {                                          // Объявляем главную функцию

	int* dynamicArr = new int[SIZE];                  // Выделяем динамическую память под массив того же размера

	auto start = steady_clock::now();                 // Засекаем время для статического массива

	for (int k{ 0 }; k < ITERATIONS; k++) {           // Много раз обращаемся ко всем элементам статического массива

		for (int i{ 0 }; i < SIZE; i++) {

			staticArr[i] = i;
		}
	}

	auto end = steady_clock::now();                   // Останавливаем замер
	cout << "Static array: " << duration_cast<milliseconds>(end - start).count() << " ms" << endl;

	start = steady_clock::now();                      // Засекаем время для динамического массива

	for (int k{ 0 }; k < ITERATIONS; k++) {           // Много раз обращаемся ко всем элементам динамического массива

		for (int i{ 0 }; i < SIZE; i++) {

			dynamicArr[i] = i;
		}
	}

	end = steady_clock::now();                        // Останавливаем замер
	cout << "Dynamic array: " << duration_cast<milliseconds>(end - start).count() << " ms" << endl;

	delete[] dynamicArr;                              // Освобождаем память динамического массива
	dynamicArr = nullptr;                             // Обнуляем указатель

	return 0;
}
