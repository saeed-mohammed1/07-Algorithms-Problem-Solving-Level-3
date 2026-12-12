/*
  =============================================================================
  Problem Statement:
  Problem #13 (Level 3): Check Identity Matrix

  Write a C++ program that:
  - Initializes a 3x3 matrix and prints it neatly to the console.
  - Verifies whether the matrix is an Identity Matrix using `IsIdentityMatrix`
    (checking that all main diagonal elements equal 1 and all other elements equal 0).
  - Outputs whether the matrix is an Identity Matrix or not.
  =============================================================================
*/
#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

const short MatMax = 3;


void PrintMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			printf("%d\t", Mat[i][j]);
		}
		cout << endl;
	}
	cout << "\n\n";
}

bool IsIdentityMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			if (i == j && Mat[i][j] != 1)
				return false;
			else if (i != j && Mat[i][j] != 0)
				return false;

		}

	}
	return true;
}



int main()
{
	srand((unsigned)time(NULL));
	/*int Mat[MatMax][MatMax] =
	{
		{ 1, 2, 3 },
		{ 4, 5, 6 },
		{ 7, 8, 9 },
	};*/

	int Mat[MatMax][MatMax] =
	{
		{ 1, 0, 0 },
		{ 0, 1, 0 },
		{ 0, 0, 1 },
	};
	
	

	cout << "Random Matrix1 3*3 : \n";
	PrintMatrix(Mat, 3, 3);
	
	
	if (IsIdentityMatrix(Mat, 3, 3))
	{
		cout << "\nMatrices are Identity.." << endl;
	}
	else
	{
		cout << "\nMatrices are NOT Identity!!" << endl;
	}
	system("pause>0");
}
