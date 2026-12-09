/*
  =============================================================================
  Problem Statement:
  Problem #10 (Level 3): Sum of All Elements in a 3x3 Matrix

  Write a C++ program that:
  - Fills a 3x3 matrix with random numbers between 1 and 10.
  - Prints the full matrix neatly formatted with leading zeros (`%02d`).
  - Calculates and prints the total sum of all elements in the matrix using
    the `SumOfMatrix` function.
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


int main()
{
	srand((unsigned)time(NULL));
	int Mat[MatMax][MatMax];
	FullRandomMatrix(Mat, 3, 3);
	

	cout << "Random Matrix 3*3 : \n";
	PrintMatrix(Mat, 3, 3);
	
	cout << "Sum of Matrix is : " << SumOfMatrix(Mat, 3, 3) << endl;
	
	system("pause>0");
}
