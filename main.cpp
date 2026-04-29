#include "map.hpp"
#include "clanker.hpp"
#include <iostream>
#include <thread>

int main()
{
    srand(time(0));
    World world;
    ClankerSort clanker1;
    ClankerRandom clanker2;
    ClankerLookOut clanker3;
    ClankerSort clanker4;
    ClankerSortLayer clanker5;

    clanker1.setPosition(0,0,0);
    clanker2.setPosition(4,4,0);
    clanker3.setPosition(0,4,0);
    clanker4.setPosition(0,2,0); 
    clanker5.setPosition(4,0,0); 

    int sumClankers = 0;
    int sumMap = world.getSum();
    while(sumMap != sumClankers)
    {
        std::thread t1(&ClankerSort::step, &clanker1, std::ref(world));
        std::thread t2(&ClankerRandom::step, &clanker2, std::ref(world));
        std::thread t3(&ClankerLookOut::step, &clanker3, std::ref(world));
        std::thread t4(&ClankerSort::step, &clanker4, std::ref(world));
        std::thread t5(&ClankerSortLayer::step, &clanker5, std::ref(world));

        t1.join();
        t2.join();
        t3.join();
        t4.join();
        t5.join();

        sumClankers = clanker1.getPoints() + clanker2.getPoints() + clanker3.getPoints() + clanker4.getPoints() + clanker5.getPoints();

        std::cout << "summe clanker:" << sumClankers << std::endl;
        std::cout << "summe Map:" << sumMap << std::endl;
        world.print();
    }

    std::cout << "Clanker 1: Sort:" << clanker1.getPoints() << std::endl;
    std::cout << "Clanker 2: Random:" << clanker2.getPoints() << std::endl;
    std::cout << "Clanker 3: LookOut" << clanker3.getPoints() << std::endl;
    std::cout << "Clanker 4: Sort:" << clanker4.getPoints() << std::endl;
    std::cout << "Clanker 5: SortLayer:" << clanker5.getPoints() << std::endl;


    //clanker1.step(world);
    //clanker2.step(world);
    //clanker3.step(world);
    //clanker4.step(world);
    //world.print();
    //clanker1.step(world);
    //clanker2.step(world);
    //clanker3.step(world);
    //clanker4.step(world);
    //world.print();
    return 0;
}