/*
  =============================================================================
  Problem Statement:
  Problem #11 (Level 3): Check Two Matrices Equality (by Total Sum)

  Write a C++ program that:
  - Fills two 3x3 matrices (`Mat` and `Arr`) with random numbers between 1 and 10.
  - Prints both matrices neatly formatted with leading zeros (`%02d`).
  - Calculates the total sum of each matrix using `SumOfMatrix` and checks if
    they are equal using `CheckEqaul2Matrix`.
  - Outputs whether the two matrices are equal or not based on their sums.
  =============================================================================
*/
#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

const short MatMax = 3;

int RandomNumber(int From, int To)
{
	int Num = rand() % (To - From + 1) + From;
	return Num;
}

void FullRandomMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			Mat[i][j] = RandomNumber(1,10);
			
		}
	}
}


void PrintMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			printf("%02d\t", Mat[i][j]);
		}
		cout << endl;
	}
	cout << "\n\n";
}

int SumOfMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	int Sum = 0;
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			Sum += Mat[i][j];
		}

	}
	return Sum;
}

bool CheckEqaul2Matrix(int Mat[MatMax][MatMax],int Arr[MatMax][MatMax], short Rows, short Cols)
{
	return (SumOfMatrix(Mat, Rows, Cols) == SumOfMatrix(Arr, Rows, Cols));
}


int main()
{
	srand((unsigned)time(NULL));
	int Mat[MatMax][MatMax], Arr[MatMax][MatMax];
	FullRandomMatrix(Mat, 3, 3);
	FullRandomMatrix(Arr, 3, 3);

	cout << "Random Matrix1 3*3 : \n";
	PrintMatrix(Mat, 3, 3);

	cout << "Random Matrix2 3*3 : \n";
	PrintMatrix(Arr, 3, 3);
	
	
	
	if (CheckEqaul2Matrix(Mat,Arr,3,3))
	{
		cout << "\nMatrices are Equal.." << endl;
	}
	else
	{
		cout << "\nMatrices are NOT Equal!!" << endl;
	}
	system("pause>0");
}
