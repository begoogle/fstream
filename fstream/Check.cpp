#include "Check.hpp"

int CheckNumStr(std::string file)
{
	std::ifstream iffile;

	iffile.open(file);

	int numStr = 0;
	std::string str;

	if (!iffile.is_open())
	{
		std::cout << "Error open file!\n";
	}
	else
	{
		while (!iffile.eof())
		{
			std::getline(iffile, str);
			numStr++;
		}

		iffile.close();
		return numStr;
	}
	return 0;
}

int CheckNumWord(std::string file)
{
	std::ifstream iffile;

	iffile.open(file);

	int numWord = 0;
	std::string word;

	if (!iffile.is_open())
	{
		std::cout << "Error open file!\n";
	}
	else
	{
		while (!iffile.eof())
		{
			iffile >> word;
			numWord++;
		}

		iffile.close();
		return numWord;
	}
	return 0;
}
