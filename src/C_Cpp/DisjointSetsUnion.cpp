#include <iostream>
#include <vector>

using namespace std;

class DSU {
public:
    vector<int> rank;
    vector<int> parent;

    DSU(int n){
        rank.resize(n, 0);
        parent.resize(n);
        for (int i = 0; i < n; i++) parent[i] = i;
    }

    int find(int x){
        while (x != parent[x]){
            parent[x] = parent[parent[x]];
            x = parent[x];
        }

        return x;
    }

    void unionByRank(int x, int y){
        int rootX = find(x);
        int rootY = find(y);

        if (rootX == rootY) return;

        if (rank[rootX] > rank[rootY]) parent[rootY] = rootX;

        else if (rank[rootX] < rank[rootY]) parent[rootX] = rootY;

        else{
            parent[rootY] = rootX;

            rank[rootX] +=1;
        }        

        return;
    }
};