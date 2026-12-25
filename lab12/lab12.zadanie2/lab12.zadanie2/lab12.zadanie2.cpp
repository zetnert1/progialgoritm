#include <iostream>                                   // Подключаем библиотеку и пространство имён
using namespace std;

int main() {                                          // Объявляем главную функцию

	int size{ 0 };                                    // Инициализируем переменные для размера, индекса и нового элемента
	int index{ 0 };
	int value{ 0 };

	cout << "Enter size of array: ";                  // Просим пользователя ввести размер массива
	cin >> size;

	if (size <= 0) {                                  // Проверяем, что размер больше нуля

		cout << "Error!" << endl;
		return 1;
	}

	int* arr = new int[size];                         // Выделяем динамическую память под массив

	for (int i{ 0 }; i < size; i++) {                 // Заполняем массив числами 1, 2, 3...

		arr[i] = i + 1;
	}

	cout << "Enter index and value: ";                // Просим пользователя ввести индекс и новый элемент
	cin >> index >> value;

	if (index < 0 || index > size) {                  // Проверяем, что индекс не выходит за границы массива

		cout << "Error!" << endl;
		delete[] arr;                                 // Освобождаем память перед выходом
		return 1;
	}

	int* newArr = new int[size + 1];                  // Выделяем новый массив на один элемент больше

	for (int i{ 0 }; i < index; i++) {                // Копируем элементы до индекса

		newArr[i] = arr[i];
	}

	newArr[index] = value;                            // Записываем новый элемент на место индекса

	for (int i{ index }; i < size; i++) {             // Копируем остальные элементы со сдвигом вправо

		newArr[i + 1] = arr[i];
	}

	delete[] arr;                                     // Освобождаем память старого массива
	arr = newArr;                                     // Перенаправляем указатель на новый массив
	size++;                                           // Увеличиваем размер массива

	for (int i{ 0 }; i < size; i++) {                 // Выводим массив

		cout << arr[i] << " ";
	}
	cout << endl;

	delete[] arr;                                     // Освобождаем память массива
	arr = nullptr;                                    // Обнуляем указатель

	return 0;
}
