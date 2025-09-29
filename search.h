#pragma once
#ifndef ENOCKSON_SEARCH_H
#define ENOCKSON_SEARCH_H

#include <vector>

namespace search
{
	int linearSearch(const std::vector<int>& nums, int target);
	int findFirst(const std::vector<int>& nums, int target);
	int countOcc(std::vector<int>& nums, int target);
}



#endif
