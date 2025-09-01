//
// Created by regal on 8/27/25
//

#include <iostream>
#include "UserInput.h"
#include <limits>

char UserInput::getChoice()
{
    char choice{};
    while (true)
    {
        std::cout << "Valid Command (w, a, s, d, q): ";
        std::cin >> choice;
        if (!std::cin)
        {
            if (std::cin.eof()) std::exit(0);
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Invalid input! \n";
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        if (choice != 'w' && choice != 'a' && choice != 's' && choice != 'd' && choice != 'q')
        {
            std::cout << "Invalid input! \n";
            continue;
        }
        return choice;
    }
}

dr::Direction UserInput::convertCharToDirection(const char direction)
{
    switch (direction)
    {
    case 'w': return dr::Direction{dr::Direction::up};
    case 'a': return dr::Direction{dr::Direction::left};
    case 's': return dr::Direction{dr::Direction::down};
    case 'd': return dr::Direction{dr::Direction::right};
    default: return dr::Direction{dr::Direction::max_directions};
    }
}


