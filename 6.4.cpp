#include <iostream>

using namespace std;

void createmass(double *a,int n);
void printmass(double *a, int n);
double sum(double *a, int n);
double multiplication(double *a, int n);
void sort(double* a, int n);
int serchmax(double* a, int n);
int serchmin(double* a, int n);

int main()
{
	int n;

	cin >> n;

	double* a = new double[n];

	createmass(a, n);
	printmass(a, n);
	cout << endl;

	double s = sum(a, n);
	double p = multiplication(a, n);

	cout << "Sum = " << s << endl;
	cout << "Multiplication = " << p << endl;
	cout << endl;

	cout << "Sorted mass: " << endl;
	sort(a, n);
}
void createmass(double *a,int n)
{
	srand((unsigned)time(NULL));
	
	for (int i = 0; i < n; i++)
	{
		a[i] = 2 * 10 * 1.0 * rand() / RAND_MAX - 10;
	}
	
}
void printmass(double *a, int n)
{
	cout << "a[" << n << "] = { ";
	for (int i = 0; i < n; i++)
	{
		cout << a[i] << "  ";
	}
	cout << " }" << endl;
}
double sum(double *a, int n)
{
	double s = 0;
	for (int i = 0; i < n; i++)
	{
		if (a[i] > 0)
		s += a[i];
	}
	return s;
}
double multiplication(double *a, int n)
{
	int absmax = serchmax(a, n);
	int absmin = serchmin(a, n);
	
	double p = 1;
	if (absmin > absmax)
	{
		int temp = absmin;
		absmin = absmax;
		absmax = temp;
	}
	cout << absmax << endl;
	cout << absmin << endl;

	if (absmax - absmin == 1 || absmax - absmin == 0)
		
		return 0;
	
	for (int i = absmin; i + 1 < absmax; i++)
	{
		p *= a[i];
	}
	return p;
}
void sort(double* a, int n)
{
	for (int i = 0; i < n - 1; i++)
	{
		for (int j = 0; j < n - i - 1; j++)
		{
			if (a[j] > a[j + 1])
			{
				double temp = a[j];
				a[j] = a[j + 1];
				a[j + 1] = temp;
			}
		}
	}
	printmass(a, n);
}
int serchmax(double *a, int n)
{
	double max = abs(a[0]);
	int tmp = 0;
	for (int i = 1; i < n; i++)
	{
		if (abs(a[i]) > max)
		{
			max = a[i];
			tmp = i;
		}
	}
	return tmp;
}
int serchmin(double *a, int n)
{
	double min = abs(a[0]);
	int tmp = 0;
	for (int i = 1; i < n; i++)
	{
		if (abs(a[i]) < min)
		{
			min = a[i];
			tmp = i;
		}
	}
	return tmp;
}
