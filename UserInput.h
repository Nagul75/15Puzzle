//
// Created by regal on 8/29/25.
//

#ifndef INC_15PUZZLE_USERINPUT_H
#define INC_15PUZZLE_USERINPUT_H

#include "Board.h"

namespace UserInput
{
    char getChoice();
    dr::Direction convertCharToDirection(char direction);
}

#endif //INC_15PUZZLE_USERINPUT_H