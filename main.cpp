#include <iostream>
#include "Board.h"
#include "UserInput.h"

void printIntro()
{
    std::cout << "Welcome to 15 Puzzle C++ TUI edition! \n";
    std::cout << "Here are the valid commands: \n";
    std::cout << "1. w - move tile up \n";
    std::cout << "2. s - move tile down \n";
    std::cout << "3. a - move tile left \n";
    std::cout << "4. d - move tile right \n";
    std::cout << "5. q - quit game \n";
}

int main()
{
    printIntro();
    bd::Board board{};
    bool redraw{false};
    board.randomize();
    const bd::Board solved{};

    std::cout << board;

    while (!board.hasWon(solved))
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

    if (board.hasWon(solved))
    {
        std::cout << board;
        std::cout << " \n You won!";
    }

    std::cout << "\n\n Bye! \n\n";
    return 0;
}
