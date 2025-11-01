#include <iostream>
using namespace std;

int main()
{
	int arr[5]{ 1,2,3,4,5 };
	for (int i = 0; i < 5; i++)
	{
		cout << arr[i] << "\t";
	}

	cout << endl;

	int mas[7];

	mas[0] = 200;

	for (int i = 0; i < 5; i++)
	{
		mas[i + 1] = arr[i];
	}

	mas[6] = 100;

	for (int i = 0; i < 7; i++)
	{
		cout << mas[i];
	}
	cout << endl;


}