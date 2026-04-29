#pragma once
#include <mutex>
#include <vector>

class World{
    private:
        std::vector<std::vector<std::vector<int>>> world;
        std::mutex block;
        int sum;
    public:
        World(int x = 5, int y = 5, int z = 10);
        void print();
        int mineOrGetNumber(int x, int y, int z, bool trueFalse);
        int getSum();
};