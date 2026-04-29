
#include "map.hpp"
#include <cstdlib>
#include <iostream>

World::World(int x, int y, int z)
{
    sum = 0;

    world.resize(x, std::vector<std::vector<int>>(y, std::vector<int>(z)));
    for (int i = 0; i < x; i++)
    {
        for(int j = 0; j < y; j++)
        {
            for(int a = 0; a < z; a++)
            {
                int tmp = rand() % 9 + 1;
                sum += tmp;
                world[i][j][a] = tmp;
            }
        }
    }
}

void World::print()
{
    for (int z = world[0][0].size() - 1; z >= 0; z--) 
    {
        std::cout << "Layer z = " << z << std::endl;

        for (int x = 0; x < world.size(); x++)
        {
            for (int y = 0; y < world[x].size(); y++)
            {
                std::cout << world[x][y][z] << " ";
            }
            std::cout << std::endl;
        }

        std::cout << std::endl;
    }
}


int World::mineOrGetNumber(int x, int y, int z, bool trueFalse)
{
    std::lock_guard<std::mutex> lock(block);
    if(trueFalse == true)
    {
        int value = world[x][y][z];
        world[x][y][z] = 0;
        return value;
    }
    else if (trueFalse == false)
    {
        return world[x][y][z];
    }
    return 0;
}

int World::getSum()
{
    return sum;
}