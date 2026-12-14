/*
  =============================================================================
  Problem Statement:
  Problem #17 (Level 3): Number Exists in Matrix

  Write a C++ program that:
  - Fills a 3x3 matrix with random numbers between 1 and 99 and prints it
    neatly formatted with leading zeros (`%02d`).
  - Prompts the user to enter a target number using `ReadNumber` with input
    validation.
  - Checks if the target number exists anywhere in the matrix using
    `IsNumberInMatrix` (returning early as soon as a match is found).
  - Outputs whether the number exists in the matrix or not.
  =============================================================================
*/
#include <iostream>
#include <iomanip>
#include <ctime>
#include <string>
using namespace std;

const short MatMax = 3;


float ReadNumber(string Message)
{
	float Number = 0;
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
			Mat[i][j] = RandomNumber(1, 99);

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


bool IsNumberInMatrix(int Mat[MatMax][MatMax],short CheckCount, short Rows, short Cols)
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



int main()
{
	srand((unsigned)time(NULL));

	int Mat[MatMax][MatMax],NumSearch;
	FullRandomMatrix(Mat, 3, 3);
	

	cout << "Random Matrix1 3*3 : \n";
	PrintMatrix(Mat, 3, 3); 
	system("pause>0");
	NumSearch = ReadNumber("Please enter number to search? ");
	if (IsNumberInMatrix(Mat, NumSearch,3,3))
	{
		cout << "\nYES it is here \n";
	}
	else
	{
		cout << "\nNO it is NOT here \n";
	}
	
	system("pause>0");
}
