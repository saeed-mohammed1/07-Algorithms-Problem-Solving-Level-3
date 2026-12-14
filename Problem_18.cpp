/*
  =============================================================================
  Problem Statement:
  Problem #18 (Level 3): Intersected Numbers in Matrices

  Write a C++ program that:
  - Fills two 3x3 matrices (`Mat` and `Arr`) with random numbers between 1 and 10
    and prints them neatly formatted with leading zeros (`%02d`).
  - Iterates through the first matrix and checks whether each element exists in
    the second matrix by reusing the `IsNumberInMatrix` function.
  - Prints all intersected (common) numbers found in both matrices.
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
			Mat[i][j] = RandomNumber(1, 10);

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

bool IsNumberInMatrix(int Mat[MatMax][MatMax], short CheckCount, short Rows, short Cols)
{

	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			if (Mat[i][j] == CheckCount)
			{
				return true;
			}

		}
	}

	return false;
}


void PrintIntersectedNumberInMatrix(int Mat[MatMax][MatMax], int Arr[MatMax][MatMax], short Rows, short Cols)
{
	
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
		
			if (IsNumberInMatrix(Arr, Mat[i][j],Rows,Cols))
			{
				cout <<setw(3) << Mat[i][j]<<"\t";
			}


		}
	}

}



int main()
{
	srand((unsigned)time(NULL));

	int Mat[MatMax][MatMax],Arr[MatMax][MatMax];
	FullRandomMatrix(Mat, 3, 3);
	FullRandomMatrix(Arr, 3, 3);

	cout << "Random Matrix1 3*3 : \n";
	PrintMatrix(Mat, 3, 3); 
	cout << "Random Matrix2 3*3 : \n";
	PrintMatrix(Arr, 3, 3);

	
	cout << "Intersected Number are :\n";
	PrintIntersectedNumberInMatrix(Mat, Arr, 3, 3);
	
	
	system("pause>0");
}
