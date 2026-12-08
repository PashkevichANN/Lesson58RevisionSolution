// Task 04 [The arithmetic mean of non-extreme elements]
// Среднее арифметическое неэкстремальных элементов
//
// Дан вектор натуральных чисел. Необходимо разработать эффективный алгоритм
// и реализовать функцию, которая вычисляет среднее aрифметическое элементов
// вектора без учёта экстремальных элементов.

#include "logic.h"

int find_max_element(int* array, int size) {
	int max_number = array[0];
	for (int i = 1; i < size; i++) {
		for (int j = 0; j < size; j++) {
			if (max_number < array[i]) {
				max_number = array[i];
			}
		}
	}
	
	return max_number;
}

int find_min_element(int* array, int size) {
	int min_number = array[0];
	for (int i = 1; i < size; i++) {
		for (int j = 0; j < size; j++) {
			if (min_number > array[i]) {
				min_number = array[i];
			}
		}
	}

	return min_number;
}

double calculate_arithmetical_mean_of_nonextreme_elements(int* array, int size) {
	if (size < 1) {
		return 0.0;
	}
	
	double n = 0.0;
	double sum = 0.0;

	

	for (int i = 0; i < size; i++) {

		if (array[i] != find_min_element(array, size)
			and array[i] != find_max_element(array, size))
		{
			sum += array[i];
			n++;
		}


	}

	if (n == 0) {
		return 0.0;
	}



	return sum / n;
}