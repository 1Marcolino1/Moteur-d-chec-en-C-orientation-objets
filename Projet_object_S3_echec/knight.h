#ifndef KNIGHT_H
#define KNIGHT_H

#include "piece.h"
#include "Side.h"
class Knight : public Piece
{
private:
    Side side;
public:
    Knight(Position pos,std::string name,Side side,Color color);
    std::vector<Position> calculateValidPositions(std::map<Position,Piece*> piecesOnBoard) override;
    int getSide();
};

#endif // KNIGHT_H
