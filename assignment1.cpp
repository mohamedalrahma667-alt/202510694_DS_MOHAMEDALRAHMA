

#include <iostream>

using namespace std;

int main()
{
    int keyNumber = 12345;
    int PhoneNumber[3];
    int i = 0;

    do {
        cout << "enetr you phone number ;" << endl;
        cin >> PhoneNumber[i];
        i = i + 1;
    } while (i < 3);

    // linear search
    // number either

    for (int i = 0; i < 3; i++) {

        if (PhoneNumber[i] == keyNumber) {
            cout << "Ether numbers found " << endl;
            break;
        }
    }


/*
    int matrix[3][2];

    cout << "enter the matrix element :" << endl;
    for (int row = 0;row < 3;row++)
    {
        for (int column = 0;column < 2; column++)
        {
            cout << "Enter element [" << row << "][" << column << "] :";
            cin >> matrix[row][column];
          
        }
    }

    cout << "\n matrix is :\n";

    for (int row = 0; row < 2;row++)
    {
        for (int column = 0; column < 2;row)
            cout << matrix[row][column] << " ";
    }
    cout << endl;
    */
    return 0;
}


