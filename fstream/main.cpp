#include "filter.hpp"
#include "Check.hpp"

int main()
{
	const size_t size = 5;

	std::array<int, size> number{};
	int summ = 0;

	for (auto& i : number)
	{
		std::cin >> i;
	}

	std::string file = "number.txt";
	std::ofstream offile;

	offile.open(file);

	if (!offile.is_open())
	{
		std::cout << "Error open file!\n";
	}
	else
	{
		for (auto& i : number)
		{
			offile << i << " ";
		}
	}

	offile.close();

	std::ifstream iffile;

	iffile.open(file);

	if (!iffile.is_open())
	{
		std::cout << "Error open file!\n";
	}
	else
	{
		std::string str;

		while (!iffile.eof())
		{
			iffile >> str;
			summ += std::stoi(str);
		}

		summ -= std::stoi(str);
	}

	iffile.close();

	std::string evenFile = "even.txt";

	std::cout << "Summa all number -> " << summ << "\n";

	offile.open(evenFile);

	if (!offile.is_open())
	{
		std::cout << "Error open file!\n";
	}
	else
	{
		offile << Filter(file, size);
	}

	offile.close();

	std::string inputFile = "input.txt", outputFile = "output.txt";

	std::cout << "Number of str -> " << CheckNumStr(inputFile) << "\n";
	std::cout << "Number of word -> " << CheckNumWord(inputFile) << "\n";

	offile.open(outputFile);

	if (!offile.is_open())
	{
		std::cout << "Error open file!\n";
	}
	else
	{
		offile << "Number of str -> " << CheckNumStr(inputFile) << "\n";
		offile << "Number of word -> " << CheckNumWord(inputFile) << "\n";
	}

	offile.close();

	return 0;
}