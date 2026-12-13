/*
  =============================================================================
  Problem Statement:
  Problem #15 (Level 3): Count Number in a 3x3 Matrix

  Write a C++ program that:
  - Fills a 3x3 matrix with random numbers between 1 and 10 and prints it.
  - Prompts the user to enter a target number with input validation (`ReadNumber`).
  - Counts how many times the given number appears in the matrix using
    `CountNumInMatrix` and prints the total count.
  =============================================================================
*/
#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

const short MatMax = 3;

int ReadNumber(string Message)
{
	int Number = 0;
	cout << Message << endl;
	cin >> Number;

	while (cin.fail())
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		cout << "Invalid Number, " << Message << endl;
		cin >> Number;
	}

	return Number;
}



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
			printf("%d\t", Mat[i][j]);
		}
		cout << endl;
	}
	cout << "\n\n";
}


short CountNumInMatrix(int Mat[MatMax][MatMax], short Rows, short Cols, short CheckNum)
{
	
	short Count = 0;

	for (short i = 0; i < Rows;i++)
	{
		for (short j = 0; j < Cols;j++)
		{
			if (Mat[i][j] == CheckNum)
			{
				Count++;
			}

		}
	}

	return Count;
}



int main()
{
	srand((unsigned)time(NULL));

	int Mat[MatMax][MatMax];
	FullRandomMatrix(Mat, 3, 3);
	

	cout << "Random Matrix1 3*3 : \n";
	PrintMatrix(Mat, 3, 3); 
	int CheckNum = ReadNumber("enter the Number to Count Matrix? ");
	short Count =CountNumInMatrix(Mat, 3, 3, CheckNum);
	cout << "Number " << CheckNum << " Count in Matrix is " << Count << endl;
	system("pause>0");
}
