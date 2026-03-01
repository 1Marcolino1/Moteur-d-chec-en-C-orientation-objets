#ifndef PAWN_H
#define PAWN_H

#include "piece.h"


class Pawn : public Piece
{
    private:
        int number;



public:
    Pawn(Position pos,std::string name,int num,Color color);
    std::vector<Position> calculateValidPositions(std::map<Position,Piece*> piecesOnBoard) override;
    int getNumber();

};


#endif // PAWN_H

