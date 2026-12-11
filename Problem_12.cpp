/*
  =============================================================================
  Problem Statement:
  Problem #12 (Level 3): Check Two Matrices Typicality (Element-by-Element)

  Write a C++ program that:
  - Fills two 3x3 matrices (`Mat` and `Arr`) with random numbers between 1 and 10.
  - Prints both matrices neatly formatted with leading zeros (`%02d`).
  - Compares every corresponding element in both matrices using `TepicalMatrix`
    to verify if they are completely identical (typical).
  - Outputs whether the two matrices are typical or not.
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

bool TepicalMatrix(int Mat[MatMax][MatMax], int Arr[MatMax][MatMax], short Rows, short Cols)
{
	
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			if (Arr[i][j] != Mat[i][j])
			{
				return false;
			}
		}

	}
	return true;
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
	
	
	
	if (TepicalMatrix(Mat, Arr, 3, 3))
	{
		cout << "\nMatrices are Tepical.." << endl;
	}
	else
	{
		cout << "\nMatrices are NOT Tepical!!" << endl;
	}
	system("pause>0");
}
