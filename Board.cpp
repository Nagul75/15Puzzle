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

bool bd::Board::isValidIndex(const dr::Point& point)
{
    return point.x < Settings::boardSize && point.y < Settings::boardSize;
}

dr::Point bd::Board::findEmptyTile()
{
    const auto board{getBoard()};
    for (int x{}; x < Settings::boardSize; x++)
    {
        for (int y{}; y < Settings::boardSize; y++)
        {
            if (board[x][y].isEmpty())
                return {x, y};
        }
    }
    return {-1, -1};
}

void bd::Board::swapPos(const dr::Point& p1, const dr::Point& p2)
{
    const auto board {getBoard()};
    const Tile tempTile{board[p1.x][p1.y]};
    board[p1.x][p1.y] = board[p2.x][p2.y];
    board[p2.x][p2.y] = tempTile;
}





