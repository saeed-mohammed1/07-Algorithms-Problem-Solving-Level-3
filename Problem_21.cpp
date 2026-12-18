/*
  =============================================================================
  Problem Statement:
  Problem #21 (Level 3): Fibonacci Series Using Loop

  Write a C++ program that:
  - Prints the Fibonacci series up to a specified length (e.g., 10 elements)
    using an iterative `for` loop in `PrintFibonacciUsingLoop`.
  - Initializes the first two previous values (`Prev2 = 0`, `Prev1 = 1`),
    outputs the starting `1`, and iteratively calculates each subsequent term
    as the sum of the two preceding numbers (`Prev1 + Prev2`).
  =============================================================================
*/
#include <iostream>
#include <iomanip>
#include <ctime>
using namespace std;

void PrintFibonacciUsingLoop(int Length)
{
	int FebNumber;
	int Prev2 = 0, Prev1 = 1;
	cout << "1\t";
	for (short i = 2;i <= Length;i++)
	{
		FebNumber = Prev1 + Prev2;
		cout << FebNumber << "\t";
		Prev2 = Prev1;
		Prev1 = FebNumber;

	}
}




int main()
{
	srand((unsigned)time(NULL));

	PrintFibonacciUsingLoop(10);

	system("pause>0");
}
