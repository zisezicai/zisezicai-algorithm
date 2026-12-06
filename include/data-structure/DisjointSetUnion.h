#include <vector>
namespace zisezicai{
    namespace algorithms{
        namespace data_structure{
            class DisjointSetUnion{
            private:
                std::vector<int> fatherNode;

            public:
                DisjointSetUnion(int n);

                void clear();

                int find(int x);

                void merge(int x,int y);
            };
            using DSU = DisjointSetUnion;
        }
    }
}