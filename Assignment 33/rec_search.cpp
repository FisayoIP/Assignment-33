#include "rec_search.h"

int linear_search(std::vector<int>& items, int& target, size_t pos_first) {
    if (pos_first == items.size())
        return -1;

    int last_idx = linear_search(items, target, pos_first + 1);
    
    if (last_idx != -1)
        return last_idx;
    
    if (target == items[pos_first])
        return pos_first;

    return -1;
    
    }


