#include "piece.h"



Piece::Piece(Position pos,std::string name,Color color) : color(color),name(name),startingPosition(pos),position(pos)
{

}






std::vector<Position> Piece::getValidPositions()
{
    return Piece::validPositions;
}


Color Piece::getColor()
{
    return Piece::color;
}

std::string Piece::getName()
{
    return name;
}


Position Piece::getPosition()
{
    return Piece::position;
}

void Piece::setPosition(Position p)
{
    Piece::position = p;
    emit positionChanged(p);
}

void Piece::setValidPositions(std::vector<Position> positions)
{
    Piece::validPositions = positions;
}

Position Piece::getStartingPosition()
{
    return startingPosition;
}
