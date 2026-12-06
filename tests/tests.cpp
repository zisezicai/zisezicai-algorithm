#include "data-structure/DisjointSetUnion.h"
#include <iostream>
using zisezicai::algorithms::data_structure::DSU;
int main() {
    DSU dsu(10);
	dsu.merge(1,2);
	std::cout<<dsu.find(1)<<" "<<dsu.find(2)<<std::endl;
	return 0;
}