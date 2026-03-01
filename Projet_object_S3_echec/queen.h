#ifndef QUEEN_H
#define QUEEN_H


#include "piece.h"


class Queen : public Piece
{



public:
   Queen(Position pos,std::string name,Color color);
    std::vector<Position> calculateValidPositions(std::map<Position,Piece*> piecesOnBoard) override;
};


#endif // QUEEN_H
