#include "DisjointSetUnion.h"

using zisezicai::algorithms::data_structure::DisjointSetUnion;

DisjointSetUnion::DisjointSetUnion(int n)
{
    fatherNode.resize(n);
    clear();
}

void DisjointSetUnion::clear(){
    for(int i = 0; i < fatherNode.size(); i++){
        fatherNode[i] = i;
    }
}

int DisjointSetUnion::find(int x){
    if(fatherNode[x] == x){
        return x;
    }
    return fatherNode[x] = find(fatherNode[x]);
}

void DisjointSetUnion::merge(int x,int y){
    fatherNode[find(x)] = find(y);
}