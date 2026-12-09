/*
  =============================================================================
  Problem Statement:
  Problem #9 (Level 3): Print Middle Row and Middle Column of a Matrix

  Write a C++ program that:
  - Fills a 3x3 matrix with random numbers between 1 and 10.
  - Prints the full matrix neatly formatted with leading zeros (`%02d`).
  - Extracts and prints the middle row of the matrix (`Rows / 2`).
  - Extracts and prints the middle column of the matrix (`Cols / 2`).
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

void PrintMiddleRowsofMatrix(int Mat[MatMax][MatMax], short Rows , short Cols )
{
	short MiddleRow = Rows / 2;
		for (short j = 0; j < Cols;j++)
		{
			printf("%02d\t", Mat[MiddleRow][j]);
		}
		cout << endl;
	
	
}

void PrintMiddleColsofMatrix(int Mat[MatMax][MatMax], short Rows , short Cols )
{
	short MiddleCols = Cols / 2;
		for (short j = 0; j < Rows;j++)
		{
			printf("%02d\t", Mat[j][MiddleCols]);
		}
		cout << endl;
	
}


int main()
{
	srand((unsigned)time(NULL));
	int Mat[MatMax][MatMax];
	FullRandomMatrix(Mat, 3, 3);
	

	cout << "Random Matrix 3*3 : \n";
	PrintMatrix(Mat, 3, 3);
	cout << "Middle Cols : \n";
	PrintMiddleColsofMatrix(Mat, 3, 3);
	
	cout << "Middle Rows : \n";
	PrintMiddleRowsofMatrix(Mat, 3, 3);

	
	system("pause>0");
}
