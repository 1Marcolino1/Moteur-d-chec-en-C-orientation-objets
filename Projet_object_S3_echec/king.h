#ifndef KING_H
#define KING_H


#include "piece.h"


class King : public Piece
{



public:
    King(Position pos,std::string name,Color color);
    std::vector<Position> calculateValidPositions(std::map<Position,Piece*> piecesOnBoard) override;


};



#endif // KING_H
