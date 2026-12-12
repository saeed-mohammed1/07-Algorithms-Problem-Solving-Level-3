/*
  =============================================================================
  Problem Statement:
  Problem #14 (Level 3): Check Scalar Matrix

  Write a C++ program that:
  - Initializes a 3x3 matrix and prints it neatly to the console.
  - Verifies whether the matrix is a Scalar Matrix using `IsScalarMatrix`
    (checking that all main diagonal elements equal the first diagonal element
    and all non-diagonal elements equal 0).
  - Outputs whether the matrix is a Scalar Matrix or not.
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


bool IsScalarMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	short FirstDigElement = Mat[0][0];
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			if (i == j && Mat[i][j] != FirstDigElement)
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
		{ 10, 0, 0 },
		{ 0, 10, 0 },
		{ 0, 0, 9 },
	};*/

	int Mat[MatMax][MatMax] =
	{
		{ 10, 0, 0 },
		{ 0, 10, 0 },
		{ 0, 0, 10 },
	};
	
	

	cout << "Random Matrix1 3*3 : \n";
	PrintMatrix(Mat, 3, 3);
	
	
	if (IsScalarMatrix(Mat, 3, 3))
	{
		cout << "\nMatrix is Scalar.." << endl;
	}
	else
	{
		cout << "\nMatrix is NOT Scalar!!" << endl;
	}
	system("pause>0");
}
