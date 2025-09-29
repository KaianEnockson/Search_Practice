#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include "search.h"

int main()
{
	std::cout << "Search Demo Program\n\n";

	std::vector<int> nums {15, 7, 4, 7, 1, 20, 9, 7, 10};

	std::cout << "Original Vector: ";
	for (int n : nums)
	{
		std::cout << n << " ";
	}

	int target;
	std::cout << "\nEnter a number to search for: ";
	std::cin >> target;

	// linear search (custom search function) find first occurance of target index //
	int linearIndex = search::linearSearch(nums, target);

	if (linearIndex != -1)
	{
		std::cout << "Linear search: found " << target << " at index " << linearIndex << std::endl;
	}
	else
	{
		std::cout << "Linear search: " << target << " not found" << std::endl;
	}

	// sort vector for binary searching and counting //
	std::sort(nums.begin(), nums.end());
	std::cout << "\nSorted vector: ";
	for (int n : nums)
	{
		std::cout << n << " ";
	}

	bool found = std::binary_search(nums.begin(), nums.end(), target);
	std::cout << "\nBinary search: ";
	if (found)
	{
		std::cout << target << " found";
	}
	else
	{
		std::cout << target << " not found";
	}
	std::cout << std::endl;

	// first occurance of target (using custom function that uses lower_bound algorithm) //
	int first = search::findFirst(nums, target);
	if (first != -1)
	{
		std::cout << "First occurance of " << target << " is at index " << first << " or place " << first + 1 << std::endl;
	}

	// count occurances (custom function) //
	int count = search::countOcc(nums, target);
	if (count > 0)
	{
		std::cout << target << " appears " << count << " time(s).\n";
	}
	else
	{
		std::cout << target << " does not appear in the vector\n";
	}

	// accumulate all numbers //
	int sum = std::accumulate(nums.begin(), nums.end(), 0);
	std::cout << "Total of all numbers: " << sum << std::endl;

	// find min and max //
	auto minIter = std::min_element(nums.begin(), nums.end());
	auto maxIter = std::max_element(nums.begin(), nums.end());

	std::cout << "Min of the numbers is: " << *minIter << "\n" << "Max of the numbers is " << *maxIter << std::endl;

	// how mny numbers are greater than target using lambda expression //
	int greaterThanTarget = std::count_if(nums.begin(), nums.end(),
		[target](int n) { return n > target; }
	);
	std::cout << "Numbers greater than " << target << " is " << greaterThanTarget << std::endl;
}
