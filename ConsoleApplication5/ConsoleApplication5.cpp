#include <iostream>
#include<Windows.h>;

using namespace std;

int main() {
    SetConsoleOutputCP(1251);

    //1
 /*   const int rows = 3;
    const int cols = 3;
    int arr[rows][cols];

    int number;
    cout << "Введите начальную цифру";
    cin >> number;

    arr[0][0] = number;


    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (i == 0 && j == 0)
                continue;

            if (j == 0)
                arr[i][j] = arr[i - 1][cols - 1] * 2;
            else
                arr[i][j] = arr[i][j - 1] * 2;
        }
    }


    cout << "Созданый масив\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;*/



    //2
    //const int rows = 3;
    //const int cols = 3;
    //int arr[rows][cols];

    //int number;
    //cout << "Введитеначальное число - ";
    //cin >> number;


    //for (int i = 0; i < rows; i++) {
    //    for (int j = 0; j < cols; j++) {
    //        arr[i][j] = number;
    //        number++;
    //    }
    //}


    //cout << "\nСтворений масив:\n";
    //for (int i = 0; i < rows; i++) {
    //    for (int j = 0; j < cols; j++) {
    //        cout << arr[i][j] << "\t";
    //    }
    //    cout << endl;
    //}

    //return 0;



    //3
    //const int rows = 2;
    //const int cols = 6;
    //int arr[rows][cols];

  
    //cout << "Введите элементы массива (" << rows * cols << " чисел):\n";
    //for (int i = 0; i < rows; i++) {
    //    for (int j = 0; j < cols; j++) {
    //        cin >> arr[i][j];
    //    }
    //}

    //cout << "\nИсходный массив:\n";
    //for (int i = 0; i < rows; i++) {
    //    for (int j = 0; j < cols; j++) {
    //        cout << arr[i][j] << " ";
    //    }
    //    cout << endl;
    //}

    //int shift, direction;
    //cout << "Введите количество сдвигов: ";
    //cin >> shift;
    //cout << "Введите направление сдвига (1 - влево, 2 - вправо, 3 - вверх, 4 - вниз): ";
    //cin >> direction;


    //if (direction == 2) { 
    //    for (int s = 0; s < shift; s++) {
    //        for (int r = 0; r < rows; r++) {
    //            int temp = arr[r][cols - 1];
    //            for (int c = 0; c < cols; c++) {
    //                arr[r][c] = arr[r][c + 1]; 
    //            }
    //            arr[r][0] = temp;
    //        }
    //    }
    //}


    //cout << "\nМассив после сдвига:\n";
    //for (int i = 0; i < rows; i++) {
    //    for (int j = 0; j < cols; j++) {
    //        cout << arr[i][j] << " ";
    //    }
    //    cout << endl;
    //}

    //return 0;

    // не працює через раз


}
