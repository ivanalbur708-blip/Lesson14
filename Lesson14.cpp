#include <iostream>
#include <Windows.h>

using namespace std;

int main()
{
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	srand(time(NULL));


	int size_x;
cout << "Enter size of the jagged array: ";
cin >> size_x;

int** jarr = new int* [size_x];
int* sizes = new int[size_x];

for (int i = 0; i < size_x; i++) {
    int size;
    cout << "Enter size of the " << i << " array in jagged array: ";
    cin >> size;
    jarr[i] = new int[size];
    sizes[i] = size;
    for (int j = 0; j < size; j++) {
        jarr[i][j] = rand() % 10;
    }
}

for (int i = 0; i < size_x; i++) {
    for (int j = 0; j < sizes[i]; j++) {
        cout << jarr[i][j] << ' ';
    }
    cout << '\n';
}

for (int i = 0; i < size_x; i++) {
    delete[] jarr[i];
}
delete[] jarr;

	//int size_x = 3;
	//int size_y = 5;
	//int size_z = 4;


	//int*** arr = new int** [size_x];

	//for (int x = 0;x < size_x;x++) {
	//	arr[x] = new int* [size_y];
	//	for (int y = 0;y < size_y;y++) {
	//		arr[x][y] = new int[size_z];
	//		for (int z = 0;z < size_z;z++) {
	//			arr[x][y][z] = rand() % 10;
	//			cout << arr[x][y][z] << ' ';
	//		}
	//		cout << '\n';
	//	}
	//	cout << '\n';
	//}

	//for (int x = 0;x < size_x;x++) {
	//	for (int y = 0;y < size_y;y++) {
	//		delete[] arr[x][y];
	//	}
	//	delete[] arr[x];
	//}

	//delete[] arr;




	//int** arr = new int* [size_x];

	//for (int i = 0;i < size_x;i++) {
	//	arr[i] = new int[size_y];
	//	for (int j = 0;j < size_y;j++) {
	//		arr[i][j] = rand() % 10;
	//		cout << arr[i][j] << ' ';
	//	} 
	//	cout << '\n';
	//}

	//for (int i = 0;i < size_x;i++) {
	//	 
	//	delete[] arr[i];
	//}

	//delete[] arr;

}

