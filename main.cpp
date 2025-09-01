#include <iostream>
#include "Board.h"
#include "UserInput.h"

int main()
{
    bd::Board board{};
    bool redraw{false};
    board.randomize();
    std::cout << board;
    while (true)
    {
        if (redraw)
        {
            std::cout << board;
        }
        const char choice{UserInput::getChoice()};
        if (choice == 'q')
        {
            break;
        }
        dr::Direction direction{UserInput::convertCharToDirection(choice)} ;
        std::cout << "You entered: " << direction;
        if (board.moveTile(direction)) redraw = true;
        else redraw = false;
    }

    std::cout << "\n\n Bye! \n\n";
    return 0;
}
