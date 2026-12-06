#include "data-structure/BinaryIndexedTrees.h"


bool result = false;

using zisezicai::algorithms::data_structure::BIT;
int main() {
    BIT bit(10);
    bit.update(1, 5);
    bit.update(2, 3);
    bit.update(3, 7);
	result|= (bit.query(3) != 15);
    return result;
}