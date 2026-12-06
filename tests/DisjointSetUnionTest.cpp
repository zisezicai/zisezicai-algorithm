#include "data-structure/DisjointSetUnion.h"

bool result = false;

using zisezicai::algorithms::data_structure::DSU;

int main(){
    DSU dsu(10);
    dsu.merge(1,2);
    result|=(dsu.find(1)!=2);
    result|=(dsu.find(2)!=2);
    result|=(dsu.find(3)!=3);
    return result;
}