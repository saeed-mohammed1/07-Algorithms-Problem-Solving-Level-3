/*
  =============================================================================
  Problem Statement:
  Problem #16 (Level 3): Check Sparse Matrix

  Write a C++ program that:
  - Initializes a 3x3 matrix and prints it neatly to the console.
  - Counts the total occurrences of zeros in the matrix by reusing the
    `CountNumberInMatrix` function.
  - Verifies whether the matrix is a Sparse Matrix using `IsSparseMatrix`
    (checking if the count of zero elements exceeds half of the total
    matrix elements: `(Rows * Cols) / 2`).
  - Outputs whether the matrix is Sparse or Not Sparse.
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


short CountNumberInMatrix(int Mat[MatMax][MatMax],short CheckCount, short Rows, short Cols)
{
	
	short Count = 0;

	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			if (Mat[i][j] == CheckCount)
			{
				Count++;
			}

		}
	}

	return Count;
}

bool IsSparseMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	short M = (Rows * Cols) / 2 ;
	return (CountNumberInMatrix(Mat, 0, Rows, Cols) > M);
	
}

int main()
{
	srand((unsigned)time(NULL));

	int Mat[MatMax][MatMax] =
	{
		{ 0,8,0 },
		{ 0,0,2 },
		{ 3,0,1 },
	};
	
	

	cout << "Random Matrix1 3*3 : \n";
	PrintMatrix(Mat, 3, 3); 
	
	if (IsSparseMatrix(Mat,3,3))
	{
		cout << "\nMatrix is Sparse \n";
	}
	else
	{
		cout << "\nMatrix is Not Sparse \n";
	}
	
	system("pause>0");
}
