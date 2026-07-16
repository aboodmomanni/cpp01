#include <iostream>
#include <fstream>
#include <string>

std::string findAndReplace(std::string cont, std::string s1, std::string s2)
{
	std::string res;
	for (size_t i = 0; i < cont.length(); i++)
	{
		if (cont.substr(i, s1.length()) == s1)
		{
			res += s2;
			i += s1.length() - 1;
		}
		else
			res += cont[i];
	}
	return res;
}

int main(int argc, char *argv[])
{
	if (argc != 4)
		return 1;
	std::string filename = argv[1];
	std::string s1 = argv[2];
	std::string s2 = argv[3];
	if (s1.empty() || s2.empty())
	{
		if (s1.empty())
			std::cerr << "s1 is empty" << std::endl;
		if (s2.empty())
			std::cerr << "s2 is empty" << std::endl;
		return 1;
	}
	std::ifstream infile(filename.c_str());
	if (!infile.is_open())
	{
		std::cerr << "can't open file:"<< filename<<std::endl;
		return 1;
	}

	std::string cont;
	std::string line;
	while (std::getline(infile, line))
	{
		cont += line;
		if (!infile.eof())
			cont += "\n";
	}
	infile.close();
	cont = findAndReplace(cont, s1, s2);
	std::string replaced_file = filename + ".replace";
	std::ofstream outfile(replaced_file.c_str());
	if (!outfile.is_open())
	{
		std::cerr << "cant create the out file" << std::endl;
		return 1;
	}
	outfile << cont;
	outfile.close();
	std::cout << "outfile: " << replaced_file << std::endl;
	return 0;
}
