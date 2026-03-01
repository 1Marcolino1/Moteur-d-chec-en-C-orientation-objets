#include "position.h"


Position::Position(int r,int c) : row(r),column(c) {};

Position::Position(const Position& p) : row(p.row),column(p.column)
{

};

int Position::getColumn()
{
    return column;
};


int Position::getRow()
{
    return row;
};

std::string Position::convertPositionToString()
{
    int c = 8 - column;
    char r = row + 65;
    return r + std::to_string(c);
}


bool Position::operator==(const Position& p) const
{
    return (p.column == column) &&  (p.row == row);
}

Position& Position::operator=(const Position& p)
{
    if (this != &p)
    {
        row = p.row;
        column = p.column;
    }
    return *this;
}

bool Position::operator<(const Position& p) const
{
    if(column < p.column || (column == p.column && row < p.row))
    {
        return true;
    }
    else
    {
        return false;
    }

}
