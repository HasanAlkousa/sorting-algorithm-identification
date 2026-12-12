#include "StudentFile.hpp"

std::vector<std::string> GetTestFiles(int choice)
{
	if (choice == 0)
	{
		// Experiment 1: Testar storlek och ordning
		return std::vector<std::string> {
			"1000_random_[0,1000000).txt",
			"10000_random_[0,1000000).txt",
			"100000_random_[0,1000000).txt",
			"1000_ascending_[0,1000000).txt",
			"10000_ascending_[0,1000000).txt",
			"100000_ascending_[0,1000000).txt",
			"1000_descending_[0,1000000).txt",
			"10000_descending_[0,1000000).txt",
			"100000_descending_[0,1000000).txt",
		};
	}
	else if (choice == 1)
	{
		// Experiment 2: Testar storlek och ordning
		return std::vector<std::string> {
			"1000_random_[0,1000000).txt",
			"10000_random_[0,1000000).txt",
			"100000_random_[0,1000000).txt",
			"1000_ascending_[0,1000000).txt",
			"10000_ascending_[0,1000000).txt",
			"100000_ascending_[0,1000000).txt",
			"1000_descending_[0,1000000).txt",
			"10000_descending_[0,1000000).txt",
			"100000_descending_[0,1000000).txt",
		};
	}
	else if (choice == 2)
	{
		// Experiment 3: Testar hur SPANNET paverkar kortiden (fast storlek, random)
		// Syfte: Om kortiden okar med spannet pekar det pa Counting Sort eller Radix Sort
		return std::vector<std::string> {
			"100000_random_[0,1).txt",
			"100000_random_[0,10).txt",
			"100000_random_[0,100).txt",
			"100000_random_[0,1000).txt",
			"100000_random_[0,10000).txt",
			"100000_random_[0,100000).txt",
			"100000_random_[0,1000000).txt",
			"100000_random_[0,10000000).txt",
		};
	}
	return std::vector<std::string> {};
}

std::string GetAcronym()
{
	return "haao25";
}

std::vector<std::string> AllFiles = {
	"1000_ascending_[0,1).txt",
	"1000_ascending_[0,10).txt",
	"1000_ascending_[0,100).txt",
	"1000_ascending_[0,1000).txt",
	"1000_ascending_[0,10000).txt",
	"1000_ascending_[0,100000).txt",
	"1000_ascending_[0,1000000).txt",
	"1000_ascending_[0,10000000).txt",
	"1000_descending_[0,1).txt",
	"1000_descending_[0,10).txt",
	"1000_descending_[0,100).txt",
	"1000_descending_[0,1000).txt",
	"1000_descending_[0,10000).txt",
	"1000_descending_[0,100000).txt",
	"1000_descending_[0,1000000).txt",
	"1000_descending_[0,10000000).txt",
	"1000_random_[0,1).txt",
	"1000_random_[0,10).txt",
	"1000_random_[0,100).txt",
	"1000_random_[0,1000).txt",
	"1000_random_[0,10000).txt",
	"1000_random_[0,100000).txt",
	"1000_random_[0,1000000).txt",
	"1000_random_[0,10000000).txt",
	"10000_ascending_[0,1).txt",
	"10000_ascending_[0,10).txt",
	"10000_ascending_[0,100).txt",
	"10000_ascending_[0,1000).txt",
	"10000_ascending_[0,10000).txt",
	"10000_ascending_[0,100000).txt",
	"10000_ascending_[0,1000000).txt",
	"10000_ascending_[0,10000000).txt",
	"10000_descending_[0,1).txt",
	"10000_descending_[0,10).txt",
	"10000_descending_[0,100).txt",
	"10000_descending_[0,1000).txt",
	"10000_descending_[0,10000).txt",
	"10000_descending_[0,100000).txt",
	"10000_descending_[0,1000000).txt",
	"10000_descending_[0,10000000).txt",
	"10000_random_[0,1).txt",
	"10000_random_[0,10).txt",
	"10000_random_[0,100).txt",
	"10000_random_[0,1000).txt",
	"10000_random_[0,10000).txt",
	"10000_random_[0,100000).txt",
	"10000_random_[0,1000000).txt",
	"10000_random_[0,10000000).txt",
	"100000_ascending_[0,1).txt",
	"100000_ascending_[0,10).txt",
	"100000_ascending_[0,100).txt",
	"100000_ascending_[0,1000).txt",
	"100000_ascending_[0,10000).txt",
	"100000_ascending_[0,100000).txt",
	"100000_ascending_[0,1000000).txt",
	"100000_ascending_[0,10000000).txt",
	"100000_descending_[0,1).txt",
	"100000_descending_[0,10).txt",
	"100000_descending_[0,100).txt",
	"100000_descending_[0,1000).txt",
	"100000_descending_[0,10000).txt",
	"100000_descending_[0,100000).txt",
	"100000_descending_[0,1000000).txt",
	"100000_descending_[0,10000000).txt",
	"100000_random_[0,1).txt",
	"100000_random_[0,10).txt",
	"100000_random_[0,100).txt",
	"100000_random_[0,1000).txt",
	"100000_random_[0,10000).txt",
	"100000_random_[0,100000).txt",
	"100000_random_[0,1000000).txt",
	"100000_random_[0,10000000).txt"
};
