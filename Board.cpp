//
// Created by regal on 8/29/25.
//

#include "Board.h"
#include "Random.h"

dr::Direction dr::Direction::getRandomDirection()
{
    return Direction{directions[Random::get(0, 3)]};
}

dr::Direction::Direction(const Type direction)
    :m_direction(direction)
{
}

dr::Point dr::Point::getAdjacentPoint(const Direction::Type direction)
{
    if (direction == Direction::up) return Point{x, y - 1};
    if (direction == Direction::left) return Point{x - 1, y};
    if (direction == Direction::down) return Point{x, y + 1};
    if (direction == Direction::right) return Point{x + 1, y};
    else return {-1, -1};
}




