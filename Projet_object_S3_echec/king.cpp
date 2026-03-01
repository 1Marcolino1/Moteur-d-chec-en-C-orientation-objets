#include "king.h"

King::King(Position pos,std::string name,Color color) : Piece(pos,name,color)
{

}

std::vector<Position> King::calculateValidPositions(std::map<Position,Piece*> piecesOnBoard)
{
    std::vector<Position> positions = {};
    int r =Piece::getPosition().getRow();
    int c = Piece::getPosition().getColumn();
    if(r+1 <8)
    {
        Position* p = new Position(r + 1,c);
        if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
        {
            positions.push_back(*p);
        }

        if(c+1 <8)
        {
            Position* p = new Position(r + 1,c + 1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
             positions.push_back(*p);
            }

            p = new Position(r,c + 1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }


        }
        if(c-1 >=0)
        {
            Position* p = new Position(r + 1,c - 1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }

            p = new Position(r,c - 1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }
        }
    }

    if(r-1>=0)
    {

        Position* p = new Position(r - 1,c);
        if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
        {
            positions.push_back(*p);
        }



        if(c+1 <8)
        {
            Position* p = new Position(r - 1,c + 1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }

        }
        if(c-1 >=0)
        {
            Position* p = new Position(r - 1,c - 1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }
        }
    }

    return positions;
}


