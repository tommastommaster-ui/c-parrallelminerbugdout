#pragma once
#include <vector>
#include <iostream>
#include <string>
#include "map.hpp"
#include <algorithm>

class Clanker{

    protected:
        int x, y, z;
        int points = 0;

    public:
    void setPosition(int startX, int startY, int startZ);
    int getPoints();
    virtual void step(World& world) = 0;
    virtual ~Clanker() {}
};


class ClankerSort : public Clanker{
    public:
        //void setPosition();
        void step(World& world) override;
};

class ClankerRandom : public Clanker{
    public:
        //void setPosition();
        void step(World& world) override;
};

class ClankerLookOut : public Clanker{
    public:
        void step(World& world) override;
};

class ClankerSortLayer : public Clanker{
    public:
        void step(World& world) override;
};