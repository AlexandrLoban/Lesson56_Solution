#include "util.h"

int main() {
	int size;

	do {
		system("cls");
		print("input size of array: ");
		cin >> size;
	} while (size <= 0);

	int* array = get_array(size);

	init_array(array, size, -50, 50);

	print("array: " + convert(array, size));

	free_array(array);

	return 0;
}