// Task 05 [The sum of elements between first extreme elements]
// Сумма элементов между первыми экстримальными элементами  
// 
// Дан вектор целочисленных значений. Необходимо разработать эффективный алгоритм
// и реализовать функцию, которая вычисляет сумму элементов вектора, расположенных
// между первыми максимальным по модулю и минимальным по модулю элементами.

int absolute(int number) {
	return number < 0 ? -number : number;
}

int find_max_number_index(int* array, int size) {
	int index = 0;

	for (int i = 1; i < size; i++) {
		if (absolute(array[i]) < absolute(array[index])) {
			index = i;
		}
	}

	return index;
}

int find_min_number_index(int* array, int size) {
	int index = 0;

	for (int i = 1; i < size; i++) {
		if (absolute(array[i]) > absolute(array[index])) {
			index = i;
		}
	}

	return index;
}



int sum_between_first_min_max(int* array, int size) {
	int sum = 0;
	int index_min = find_min_number_index(array, size);
	int index_max = find_max_number_index(array, size);

	if (index_min > index_max) {
		int t = index_min;
		index_min = index_max;
		index_max = t;
	}

	for (int i = index_min + 1; i < index_max; i++) {
		sum += array[i];
	}

	return sum;
}