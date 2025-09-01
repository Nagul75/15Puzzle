//
// Created by regal on 8/27/25.
//

#ifndef INC_15PUZZLE_BOARD_H
#define INC_15PUZZLE_BOARD_H

#include <iostream>
#include <array>
#include <vector>

namespace Settings
{
    constexpr int boardSize{4};
}

namespace dr
{
    class Direction
    {
    public:

        enum Type
        {
            up,
            down,
            left,
            right,
            max_directions,
        };

        static constexpr std::array<Type, max_directions>directions {up, down, left, right};
        static constexpr std::array<std::string_view, max_directions>directionNames{"up", "down", "left", "right"};

        explicit Direction(Type direction);
        static Direction getRandomDirection();

        [[nodiscard]] Type getDirection() const {return m_direction;}
        friend std::ostream& operator<<(std::ostream& out, const Direction& direction)
        {
            switch (direction.m_direction)
            {
            case up: out << "up \n";
                break;
            case left: out << "left \n";
                break;
            case right: out << "right \n";
                break;
            case down: out << "down \n";
                break;
            default: out << "??? \n";
                break;
            }
            return out;
        }
        friend Type operator-(const Direction& direction)
        {
            if (direction.m_direction == up) return down;
            if (direction.m_direction == down) return up;
            if (direction.m_direction == left) return right;
            if (direction.m_direction == right) return left;
            return max_directions;
        }

    private:
        Type m_direction{};
    };

    struct Point
    {
        int x{};
        int y{};

        friend bool operator==(const Point& point1, const Point& point2)
        {
            return point1.x == point2.x && point1.y == point2.y;
        }

        friend bool operator!=(const Point& point1, const Point& point2)
        {
            return !(point1 == point2);
        }

        Point getAdjacentPoint(Direction::Type direction);
    };
}


namespace bd
{
    constexpr int g_consolelines{26};

    class Tile
    {
    public:
        Tile()=default;
        explicit Tile(const int num)
            :m_num(num)
        {
        }

        [[nodiscard]] bool isEmpty() const {return m_num == 0;}

        [[nodiscard]] int getNum() const {return m_num;}

    private:
        int m_num{};
    };

    inline std::ostream& operator<<(std::ostream& out, const bd::Tile& tile)
    {
        if (tile.getNum() > 9) out << " " << tile.getNum() << " ";
        else if (tile.getNum() > 0) out << "  " << tile.getNum() << " ";
        else if (tile.getNum() == 0) out << "    ";
        return out;
    }

    class Board
    {
    public:
        Board() = default;

        auto& getBoard() {return m_tiles;}
        [[nodiscard]] const auto& getBoard() const { return m_tiles; }

        static bool isValidIndex(const dr::Point& point);
        dr::Point findEmptyTile();
        void swapPos(const dr::Point& p1, const dr::Point& p2);
        bool moveTile(dr::Direction dir);
        void randomize();
        bool hasWon(const Board& solved) const;

        friend std::ostream& operator<<(std::ostream& out, const Board& board)
        {
            for (int i{}; i < g_consolelines; ++i)
            {
                std::cout << '\n';
            }
            for (const auto m_tile : board.m_tiles)
            {
                for (int x = 0; x < s_size; ++x)
                    out << m_tile[x];
                out << '\n';
            }
            return out;
        }

        friend bool operator==(const bd::Board& bd1, const bd::Board& bd2)
        {
            for (int x{}; x < Settings::boardSize; x++)
            {
                for (int y{}; y < Settings::boardSize; y++)
                {
                    if (bd1.m_tiles[x][y].getNum() != bd2.m_tiles[x][y].getNum()) return false;
                }
            }
            return true;
        }

        friend bool operator!=(const bd::Board& bd1, const bd::Board& bd2)
        {
            return !(bd1 == bd2);
        }

    private:
        static constexpr int s_size{Settings::boardSize};
        Tile m_tiles[s_size][s_size]
        {
            Tile{1}, Tile{2}, Tile{3}, Tile{4},
            Tile{5}, Tile{6}, Tile{7}, Tile{8},
            Tile{9}, Tile{10}, Tile{11}, Tile{12},
            Tile{13}, Tile{14}, Tile{15}, Tile{}
        };
    };
}

#endif //INC_15PUZZLE_BOARD_H