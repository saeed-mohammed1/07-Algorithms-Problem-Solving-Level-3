/*
  =============================================================================
  Problem Statement:
  Problem #20 (Level 3): Check Palindrome Matrix

  Write a C++ program that:
  - Initializes a 3x3 matrix and prints it neatly formatted with leading
    zeros (`%02d`).
  - Verifies whether the matrix is a Palindrome Matrix using `IsPalindromeMatirx`
    by comparing each row's elements from the start (`j`) and end (`Cols - (j + 1)`)
    up to the middle column (`Cols / 2`).
  - Outputs whether the matrix is a Palindrome or not.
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
			printf("%02d\t", Mat[i][j]);
		}
		cout << endl;
	}
	cout << "\n\n";
}

bool IsPalindromeMatirx(int Mat[MatMax][MatMax], short Rows, short Cols)
{

	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols / 2;j++)
		{
			if (Mat[i][j] != Mat[i][Cols - (j + 1)])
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

	int Mat[MatMax][MatMax]
		={
			{1,2,1},
			{5,5,5},
			{7,3,7}
		};
	
	

	cout << "Random Matrix1 3*3 : \n";
	PrintMatrix(Mat, 3, 3); 
	
	if (IsPalindromeMatirx(Mat, 3, 3))
	{
		cout << "Matrix is Palindrome" << endl;
	}
	else
	{
		cout << "Matrix is NOT Palindrome" << endl;
	}
	
	
	
	
	system("pause>0");
}
