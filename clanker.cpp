#include "clanker.hpp"
#include <algorithm>

void Clanker::setPosition(int startX, int startY, int startZ)
{
    x = startX;
    y = startY;
    z = startZ;
}

int Clanker::getPoints()
{
    return points;
}

void ClankerSort::step(World &world)
{
    int value = 0;
    for (int i = 0; i < 10; ++i)
    {
        int tmp = world.mineOrGetNumber(x, y, i, false);
        if (value < tmp)
        {
            value = tmp;
            z = i;
        }
    }
    if (value > 0)
    {
        int mined = world.mineOrGetNumber(x, y, z, true);
        points += mined;
        std::cout << "Clanker1: V:" << value << " Layer:" << z << std::endl;
    }
    else
    {
        int whereStep = rand() % 2;
        int nextStep = rand() % 2;
        if (whereStep == 0)
        {
            if (x < 4 && nextStep == 0)
            {
                x += 1;
            }
            else if (x > 0 && nextStep == 1)
            {
                x -= 1;
            }
        }
        else if (whereStep == 1)
        {
            if (y < 4 && nextStep == 0)
            {
                y += 1;
            }
            else if (y > 0 && nextStep == 1)
            {
                y -= 1;
            }
        }
    }
}

void ClankerRandom::step(World &world)
{
    int value = 0;
    int whereStep = rand() % 3;
    int nextStep = rand() % 2;
    if (whereStep == 0)
    {
        if (x < 4 && nextStep == 0)
        {
            x += 1;
        }
        else if (x > 0 && nextStep == 1)
        {
            x -= 1;
        }
    }
    else if (whereStep == 1)
    {
        if (y < 4 && nextStep == 0)
        {
            y += 1;
        }
        else if (y > 0 && nextStep == 1)
        {
            y -= 1;
        }
    }
    else if (whereStep == 2)
    {
        if (z < 9 && nextStep == 0)
        {
            z += 1;
        }
        else if (z > 0 && nextStep == 1)
        {
            z -= 1;
        }
    }
    value = world.mineOrGetNumber(x, y, z, true);
    points += value;

    std::cout << "Clanker2: V:" << value << " Layer:" << z << std::endl;
}

void ClankerLookOut::step(World &world)
{
    int value = 0;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            int tmp = world.mineOrGetNumber(i, j, z, false);
            if (tmp > value)
            {
                value = tmp;
                x = i;
                y = j;
            }
        }
    }

    points += value;
    std::cout << "Clanker3: V:" << value << " Layer:" << z << std::endl;
    world.mineOrGetNumber(x, y, z, true);
    z += 1;
    if (z == 10)
    {
        z = 0;
    }
}

void ClankerSortLayer::step(World &world)
{
    int value = 0;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            int tmp = world.mineOrGetNumber(i, j, z, false);
            if (tmp > value)
            {
                value = tmp;
                x = i;
                y = j;
            }
        }
    }
    if (value > 0)
    {
        int mined=world.mineOrGetNumber(x, y, z, true);
        points += mined;
        std::cout << "Clanker4: V:" << value << " Layer:" << z << std::endl;
    }
    else
    {
        if(z == 9)
        {
            z = 0;
        }
        else
        {
            z +=1;
        }
    }
}