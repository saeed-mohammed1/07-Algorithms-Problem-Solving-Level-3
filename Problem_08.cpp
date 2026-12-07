/*
  =============================================================================
  Problem Statement:
  Problem #8 (Level 3): Multiply Two 3x3 Matrices

  Write a C++ program that:
  - Fills two 3x3 matrices (`Mat` and `arr`) with random numbers between 1 and 10.
  - Multiplies each corresponding element of the two matrices and stores the
    result in a third 3x3 matrix (`MultyArr`) using `MultMatrix2D`.
  - Prints all three matrices neatly formatted with leading zeros (`%02d`).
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

void MultMatrix2D(int Mat[MatMax][MatMax], int arr[MatMax][MatMax], int MultyArr[MatMax][MatMax], short Rows, short Cols)
{

	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			MultyArr[i][j]= arr[i][j] * Mat[i][j];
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

int main()
{
	
	int Mat[MatMax][MatMax], arr[MatMax][MatMax],MultyArr[MatMax][MatMax];
	FullRandomMatrix(Mat, 3, 3);
	FullRandomMatrix(arr, 3, 3);

	cout << "Random Matrix 3*3 : \n";
	PrintMatrix(Mat, 3, 3);

	cout << "\n\nRandom Matrix 3*3 : \n";
	PrintMatrix(arr, 3, 3);


	MultMatrix2D(Mat, arr, MultyArr, 3, 3);
	
	cout << "\n\nMulty Matrix 3*3 : \n";
	PrintMatrix(MultyArr, 3, 3);

	system("pause>0");
}
