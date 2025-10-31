#include <iostream>
void insrt(int* arr, int n) {
	int i = 0, key, j;
	for (i = 0; i < n; i++) {
		j = i - 1;
		key = arr[i];
		while (arr[j] <= key && j >= 0) {
			arr[j + 1] = arr[j];
			j -= 1;
		}
		arr[j + 1] = key;
	}
	std::cout << "Отсортированный массив" << std::endl;
	for (int i = 0; i < n; i++) {
		std::cout << arr[i] << " ";
	}
	std::cout << '\n';
	
}
