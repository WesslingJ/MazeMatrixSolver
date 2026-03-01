#pragma once
#include <vector>
#include <string>

struct Point {
    int x;
    int y;
};

class Maze {
    private:
        int width_;
        int height_;
        std::vector<char> grid_;
        Point start_point_;
        Point end_point_;
    public: 
        Maze(const std::string& mazeData);
        int getIndex(int x, int y) const;
        Point getStart() const;
        Point getEnd() const;
        char getCell(int x, int y) const;
};