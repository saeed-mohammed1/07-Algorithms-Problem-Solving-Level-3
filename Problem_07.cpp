/*
  =============================================================================
  Problem Statement:
  Problem #7 (Level 3): Transpose a 3x3 Ordered Matrix

  Write a C++ program that:
  - Fills a 3x3 matrix with sequential numbers from 1 to 9 using `FullOrderMatrix`.
  - Prints the original 3x3 ordered matrix neatly formatted using `setw(3)`.
  - Transposes the matrix (converting rows into columns) into a second 3x3
    matrix (`arrTras`) using `TrasposeMatrix2D`.
  - Prints the transposed matrix.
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

void TrasposeMatrix2D(int Mat[MatMax][MatMax], int arrTras[MatMax][MatMax], short Rows, short Cols)
{

	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			arrTras[j][i] = Mat[i][j];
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
	
	int Mat[MatMax][MatMax], arrTras[MatMax][MatMax];
	FullOrderMatrix(Mat, 3, 3);

	cout << "Order Matrix 3*3 : \n";
	PrintMatrix(Mat, 3, 3);

	TrasposeMatrix2D(Mat, arrTras, 3, 3);
	cout << "traspose Matrix 3*3 : \n";
	PrintMatrix(arrTras, 3, 3);
	system("pause>0");
}
