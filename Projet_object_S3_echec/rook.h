#ifndef ROOK_H
#define ROOK_H
#include "piece.h"
#include "Side.h"
class Rook : public Piece
{
    private:
    Side side;
    public:
    Rook(Position pos,std::string name,Side side,Color color);
      std::vector<Position> calculateValidPositions(std::map<Position,Piece*> piecesOnBoard) override;
    int getSide();
};

#endif // ROOK_H
