#include <vector>
namespace zisezicai{
    namespace algorithms{
        namespace data_structure{
            class BinaryIndexedTree{
                private:
                    std::vector<int> tree;
                    int lowbit(int x);
                public:
                    BinaryIndexedTree(int n=0):tree(n+1,0){};
                    BinaryIndexedTree(const std::vector<int>& nums);
                    void update(int i, int val);
                    int query(int i);
                    int querySection(int l,int r);
                    int queryPoint(int i);
            };
            using BIT = BinaryIndexedTree;
        }
    }
}