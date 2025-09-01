#include <iostream>
#include "Board.h"
#include "UserInput.h"

int main()
{
    const bd::Board board{};
    std::cout << board;

    for (int i{}; i < 4; i++)
    {
        std::cout << dr::Direction::getRandomDirection();
    }

    while (true)
    {
        const char choice{UserInput::getChoice()};
        if (choice == 'q')
        {
            break;
        }
        dr::Direction direction{UserInput::convertCharToDirection(choice)} ;
        std::cout << "You entered: " << direction;
    }

    std::cout << "\n\n Bye! \n\n";
    return 0;
}
