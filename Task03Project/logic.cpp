// Task 03 [The number of local extreme numbers]
// Количество локальных минимумов и максимумов
//
// Дан вектор целочисленных значений. Необходимо разработать эффективный алгоритм
// и реализовать функцию, которая подсчитывает количество локальных минимумов 
// и максимумов.

#include "logic.h"


int count_local_min(int* array, int size) {
	


	int count = 0;
	for (int i = 0; i < size; i++) {

		if (i == 0 and array[i] < array[i + 1]) {
			count++;
		}
		else if (i == size - 1 and array[i] < array[i - 1]) {
			count++;
		}
		else if (array[i - 1] > array[i] and array[i] < array[i + 1])
			{
			count++;
		}
	}
	return count;
}

int count_local_max(int* array, int size) {
	

	int count = 0;
	for (int i = 0; i < size; i++) {

		if (i == 0 and array[i] > array[i + 1]) {
			count++;
		}
		else if (i == size - 1 and array[i] > array[i - 1]) {
			count++;
		}
		else if (array[i - 1] < array[i] and array[i] > array[i + 1])
		{
			count++;
		}
	}
	return count;
}


int count_local_extreme_numbers(int* array, int size) {
	if (size <= 1) {
		return 0;
	}

	int count = 0;
	count += count_local_min(array, size) + count_local_max(array, size);

	return count;
}
