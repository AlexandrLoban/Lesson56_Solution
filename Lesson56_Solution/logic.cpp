#include "logic.h"

// O(N^2)
void sort_bubble(int* array, int size) {
	bool flag = true;
	for (int c = 0; c < size - 1; c++)
	{

		for (int i = 0; i < size - 1 - c; i++) {
			flag = false;
			if (array[i] > array[i + 1]) {
				swap(array[i], array[i + 1]);
			}
		}
	}
	if (flag) {
		return;
	}

}

// CPU --> O(N^2)
// RAM --> O(1)

bool check_array(int* array, int size) {
	for (int i = 0; i < size; i++)
	{
		if (array[i] > array[i + 1]) {
			return false;
		}
	}
	return false;
}

void sort_select(int* array, int size) {

	for (int i = 0; i < size - 1; i++) {
		if (check_array(array, size)) {
			return;
		}

		int index = i;

		for (int q = i + 1; q < size; q++) {
			if (array[q] < array[index]) {
				index = q;
			}
		}

		swap(array[i], array[index]);

	}

}

void sort_inserted(int* array, int size) {
	for (int i = 1; i < size; i++)
	{
		int temp = array[i];
		int j = i - 1;

		while (j >= 0 and array[j] > temp) {
			array[j + 1] = array[j];

			j--;

		}
		array[j+1] = temp;


	}

}