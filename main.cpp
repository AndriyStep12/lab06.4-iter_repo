#include <iostream>
#include <cmath>

using namespace std;

void createArray(int* a, int size);
void print(int* a, int size);
int max(int* a, int size);
int findLastPositiveIndex(int* a, int size);
int sum(int* a, int start, int end);
void left(int* a, int size, int start);
int getReplacements(int* a, int size, int min_val, int max_val);
void replace(int* a, int size, int min_val, int max_val, int replacements);

int main()
{
	srand(time(nullptr));
	int n, a, b;

	cout << "n = "; cin >> n;
	cout << "a = "; cin >> a;
	cout << "b = "; cin >> b;

	int* arr = new int[n];
	createArray(arr, n);

	cout << "Array: "; print(arr, n);
	cout << "Max: " << max(arr, n) << endl;
	cout << "Sum between start and last positive element: " << sum(arr, 0, findLastPositiveIndex(arr, n)) << endl;

	replace(arr, n, a, b, getReplacements(arr, n, a, b));
	cout << "Array after replacement: "; print(arr, n);

	delete[] arr;
	return 0;
}

void createArray(int* a, int size)
{
	for (int i = 0; i < size; i++)
		a[i] = rand() % 25 - 11;
}

void print(int* a, int size)
{
	for (int i = 0; i < size; i++)
		cout << a[i] << " ";
	cout << endl;
}

int max(int* a, int size)
{
	int max = a[0];
	for (int i = 1; i < size; i++)
		if (a[i] > max)
			max = a[i];
	return max;
}

int findLastPositiveIndex(int* a, int size)
{
	for (int i = size - 1; i >= 0; i--)
		if (a[i] > 0)
			return i;
	return -1;
}

int sum(int* a, int start, int end)
{
	int sum = 0;
	for (int i = start; i < end; i++)
		sum += a[i];
	return sum;
}

void left(int* a, int size, int start)
{
	int i = start;
	while (i < size - 1)
	{
		a[i] = a[i + 1];
		i++;
	}
	a[size - 1] = 0;
}

int getReplacements(int* a, int size, int min_val, int max_val)
{
	int res = 0;
	for (int i = 0; i < size; i++)
		if (min_val <= abs(a[i]) && abs(a[i]) <= max_val)
			res++;
	return res;
}

void replace(int* a, int size, int min_val, int max_val, int replacements)
{
	int i = 0;
	while (i < size && replacements > 0)
	{
		if (min_val <= abs(a[i]) && abs(a[i]) <= max_val)
		{
			a[i] = 0;
			left(a, size, i);
			replacements--;
		}
		else {
			i++;
		}
	}
}