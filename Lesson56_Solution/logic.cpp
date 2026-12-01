#include "logic.h"


// O(N^2)
void sort_bubble(int* array, int size) {
	int count = 0;
	bool flag = true;
	for (int c = 0; c < size - 1; c++)
	{

		for (int i = 0; i < size - 1 - c; i++) {
			flag = false;
			if (array[i] > array[i + 1]) {
				swap(array[i], array[i + 1]);
			}
		}
		count++;
	}
	if (flag) {
		return;
	}

}

