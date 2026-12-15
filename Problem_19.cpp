/*
  =============================================================================
  Problem Statement:
  Problem #19 (Level 3): Min/Max Number in Matrix

  Write a C++ program that:
  - Fills a 3x3 matrix with random numbers between 1 and 100 and prints it
    neatly formatted with leading zeros (`%02d`).
  - Finds the minimum value in the matrix using `MinNumberInMatrix` by
    initializing with the first element (`Mat[0][0]`) and comparing all cells.
  - Finds the maximum value in the matrix using `MaxNumberInMatrix` by
    comparing all cells against the initial first element.
  - Prints both the minimum and maximum numbers to the console.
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
			Mat[i][j] = RandomNumber(1, 100);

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

int MinNumberInMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	int MinNum = Mat[0][0];
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			if (MinNum > Mat[i][j])
			{
				MinNum = Mat[i][j];
			}

		}
	}

	return MinNum;
}



int MaxNumberInMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	int MaxNum = Mat[0][0];
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			if (MaxNum < Mat[i][j])
			{
				MaxNum = Mat[i][j];
			}

		}
	}

	return MaxNum;
}





int main()
{
	srand((unsigned)time(NULL));

	int Mat[MatMax][MatMax];
	FullRandomMatrix(Mat, 3, 3);
	

	cout << "Random Matrix1 3*3 : \n";
	PrintMatrix(Mat, 3, 3); 
	

	
	cout << "Minumim Number is :" << MinNumberInMatrix(Mat, 3, 3) << endl;
	
	
	cout << "Maxumim Number is :" << MaxNumberInMatrix(Mat, 3, 3) << endl;
	
	
	system("pause>0");
}
