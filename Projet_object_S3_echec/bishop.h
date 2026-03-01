#ifndef BISHOP_H
#define BISHOP_H

#include "piece.h"
#include "side.h"
#include "map"


class Bishop : public Piece
{
private:
    Side side;
public:
    Bishop(Position pos,std::string name,Side side,Color color);
    std::vector<Position> calculateValidPositions(std::map<Position,Piece*> piecesOnBoard) override;
    int getSide();
};

#endif
