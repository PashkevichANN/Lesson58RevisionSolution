// Task 02 [The arithmetic mean of non-zero elements]
// Среднее арифметическое ненулевых элементов
//
// Дан вектор целочисленных значений. Необходимо разработать эффективный алгоритм
// и реализовать функцию, которая вычисляет среднее арифметическое ненулевых 
// элементов вектора.

#include "logic.h"

double calculate_arithmetical_mean_of_nonzero_elements(int* array, int size) {
	if (size < 1) {
		return 0.0;
	}
	
	int n = 0;
	double sum = 0.0;
	
	for (int i = 0; i < size; i++) {

		if (array[i] != 0) {
			n++;
			sum += array[i];
		}

	}

	if (n == 0) {
		return 0.0;
	}
	return sum / n;
}