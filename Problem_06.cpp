/*
  =============================================================================
  Problem Statement:
  Problem #6 (Level 3): 3x3 Ordered Matrix

  Write a C++ program that:
  - Fills a 3x3 matrix with sequential numbers from 1 to 9 using a counter.
  - Prints the 3x3 ordered matrix neatly formatted using `setw(3)`.
  =============================================================================
*/
#include <iostream>
#include <iomanip>
using namespace std;

const short MatMax = 3;

void FullOrderMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	short Counter = 1;
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			Mat[i][j] = Counter;
			Counter++;
		}
	}
}


void PrintMatrix(int Mat[MatMax][MatMax], short Rows, short Cols)
{
	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			cout << setw(3) << Mat[i][j] << "\t";
		}
		cout << endl;
	}
}

int main()
{
	
	int Mat[MatMax][MatMax];
	FullOrderMatrix(Mat, 3, 3);

	cout << "Order Matrix 3*3 : \n";
	PrintMatrix(Mat, 3, 3);

	system("pause>0");
}
