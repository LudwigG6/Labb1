#include "search.h"

bool linear_search(const std::vector<int>& values, int target, std::size_t& result_index) {
    
    for (std::size_t i = 0; i < values.size(); ++i){
        if (values[i] == target){
            result_index = i;
            return true;
        }
    }
    return false;

    (void)values;
    (void)target;
    (void)result_index;
    
    
}

bool binary_search(const std::vector<int>& values, int target, std::size_t& result_index) {
    // TODO: Implementera binär sökning utan färdiga sökfunktioner
    (void)values;
    (void)target;
    (void)result_index;
    return false;
}
