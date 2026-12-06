#include <iostream>
#include <Windows.h>
#include <string>

using namespace std;

int binarySearch(int N) {

	int steps = 0;
	int size = 0;
	int* log = new int[size];  // Для хранения шагов бинарного поиска
	log[size] = {};
	int low = 1, high = N;

	while (low <= high) {

		int mid = low + (high - low) / 2;

		steps++;

		cout << "Это число " << mid << "? (мало/много/угадал): ";

		string response;

		cin >> response;

		if (response == "мало") {
			if (size == 0)
			{
				log[size] = mid;
				size++;
			}
			else
			{
				log[size] = mid;
				size++;
			}
			low = mid + 1;
		}
		else if (response == "много") {
			if (size == 0)
			{
				log[size] = mid;
				size++;
			}
			else
			{
				log[size] = mid;
				size++;
			}
			high = mid - 1;
		}
		else if (response == "угадал") {
			log[size] = mid;
			size++;

			cout << "Количество шагов бинарного поиска: " << steps << endl;
			cout << "Шаги бинарного поиска: ";

			for (int i = 0; i < size; i++) {
				cout << log[i] << " ";
			}
			cout << endl;

			return steps;
		}
		else {
			cout << "Некорректный ответ, введите 'мало', 'много' или 'угадал'\n";
		}

	}

	return -1;
	
}

int main() {
	setlocale(LC_CTYPE, "Russian");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int N;

	cout << "Введите число N: ";
	cin >> N;

	int steps = binarySearch(N);

	if (steps == -1) {
		cout << "Что-то пошло не так. Попробуйте снова.\n";
	}
	system("pause");
	return 0;
}
