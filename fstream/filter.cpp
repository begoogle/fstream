#include "filter.hpp"

std::string Filter(std::string file, const size_t size)
{
	std::ifstream iffile;
	std::string numbers;

	iffile.open(file);

	if (!iffile.is_open())
	{
		std::cout << "Error open file!\n";
	}
	else
	{
		std::string num;
		
		for (size_t i = 0; i < size; i++)
		{
			iffile >> num;

			if (std::stoi(num) % 2 == 0)
			{
				numbers += num;
				numbers += " ";
			}
		}
	}
	
	iffile.close();

	return numbers;
}
