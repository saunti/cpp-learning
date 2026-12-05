// 12/4/26 not done yet.
#include <iostream>
#include <string>
#include <array>
#include <vector>
void printArray(std::string Arrayexample[], int size)
{
	for (int i = 0; i < size; i++)
	{
		std::cout << Arrayexample[i] << std::endl;
	}
}


void printVector(std::vector<std::string> Vectorexample)
{
	for (int i = 0; i < Vectorexample.size(); i++)
	{
		std::cout << Vectorexample[i] << std::endl;
	}
}
void printSTDarray(std::array<std::string, 5> Arrayexample)
{
	for (int i = 0; i < Arrayexample.size(); i++)
	{
		std::cout << Arrayexample[i] << std::endl;
	}
}
int main()
{
	 std::string foods1[5] = { "Pizza", "Burger", "Pasta", "Salad", "Sushi" };
	 printArray(foods1, sizeof(foods1) / sizeof(foods1[0]));
	
		std::array<std::string, 5> foods2 = { "Pizza", "Burger", "Pasta", "Salad", "Sushi" };
		std::cout << &foods2 << std::endl;
	 
	
				std::vector<std::string> foods3 = { "Pizza", "Burger", "Pasta", "Salad", "Sushi" };
					foods3.push_back("Ice Cream");
						
					printVector(foods3);

	system("pause");
	return 0;
}
