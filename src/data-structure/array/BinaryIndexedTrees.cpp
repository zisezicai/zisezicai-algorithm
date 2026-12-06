#include "BinaryIndexedTrees.h"

using zisezicai::algorithms::data_structure::BinaryIndexedTree;

BinaryIndexedTree::BinaryIndexedTree(const std::vector<int>& nums)
{
    tree.resize(nums.size()+1);
    for(int i=0;i<nums.size();i++){
        tree[i+1]=nums[i];
    }
    for(int i=1;i<tree.size();i++){
        int j=i+lowbit(i);
        if(j<tree.size()){
            tree[j]+=tree[i];
        }
    }
}

void BinaryIndexedTree::update(int i, int val)
{
    i++;//因为存储按照1开始，所以更新的时候要加1
    for(int x=i;x<tree.size();x+=lowbit(x)){
        tree[x]+=val;
    }
}

int BinaryIndexedTree::lowbit(int x)
{
    return x & (-x);
}

int BinaryIndexedTree::query(int i)
{
    i++;//因为存储按照1开始，所以查询的时候要加1
    int sum = 0;
    for(int x=i;i>0;i-=lowbit(i)){
        sum += tree[x];
    }
    return sum;
}

int BinaryIndexedTree::queryPoint(int i)
{
    return query(i) - query(i-1);
}

int BinaryIndexedTree::querySection(int l,int r)
{
    if(l==0){
        return query(r);
    }else{
        return query(r) - query(l-1);
    }
}