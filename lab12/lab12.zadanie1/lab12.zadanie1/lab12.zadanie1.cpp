#include <iostream>                                   // Подключаем нужные библиотеки и пространство имён (random для рандомизации)
#include <random>
using namespace std;

int main() {                                          // Объявляем главную функцию

	int size{ 0 };                                    // Инициализируем переменные для размера массива и количества отрицательных
	int num{ 0 };

	cout << "Enter size of array: ";                  // Просим пользователя ввести размер массива
	cin >> size;

	int* arr = new int[size];                         // Выделяем динамическую память под массив

	random_device rd;                                 // Создаём источник случайных данных
	mt19937 gen(rd());
	uniform_int_distribution<>dis(-100, 100);         // Задаём диапазон случайных чисел от -100 до 100

	for (int i{ 0 }; i < size; i++) {                 // Заполняем массив и считаем отрицательные элементы

		arr[i] = dis(gen);

		if (arr[i] < 0) {

			num++;
		}
	}

	cout << "Number of negative elements: " << num << endl; // Выводим количество отрицательных элементов

	delete[] arr;                                     // Освобождаем память массива

	return 0;
}
