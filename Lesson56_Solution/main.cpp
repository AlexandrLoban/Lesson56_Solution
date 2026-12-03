#include "util.h"
#include "logic.h"

int main() {
	int size;


	do {
		system("cls");
		print("input size of array: ");
		cin >> size;
	} while (size <= 0);

	int* array = get_array(size);

	init_array(array, size, -50, 50);

	print("Before array: \n" + convert(array, size));

	// sort_select(array, size);
	// sort_bubble(array, size);
	sort_inserted(array, size);

	print("\nAfter array: \n" + convert(array, size));

	free_array(array);

	return 0;
}