#include "knight.h"

Knight::Knight(Position pos,std::string name,Side side,Color color) : Piece(pos,name,color),side(side)
{

}


std::vector<Position>  Knight::calculateValidPositions(std::map<Position,Piece*> piecesOnBoard)
{
    std::vector<Position> positions = {};
    int r = Piece::getPosition().getRow();
    int c = Piece::getPosition().getColumn();

    if(r+2<8)
    {
        if(c+1 <8)
        {
            Position* p = new Position(r+2,c+1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }
        }

        if(c-1>=0)
        {
            Position* p = new Position(r+2,c-1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }

        }
    }


    if(r-2>=0)
    {
        if(c+1 <8)
        {
            Position* p = new Position(r-2,c+1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }

        }

        if(c-1>=0)
        {
            Position* p = new Position(r-2,c-1);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }

        }
    }

    if(c+2<8)
    {
        if(r+1 <8)
        {
            Position* p = new Position(r+1,c+2);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }

        }

        if(r-1>=0)
        {
            Position* p = new Position(r-1,c+2);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }

        }
    }


    if(c-2>=0)
    {
        if(r+1 <8)
        {
            Position* p = new Position(r+1,c-2);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }

        }

        if(r-1>=0)
        {
            Position* p = new Position(r-1,c-2);
            if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
            {
                positions.push_back(*p);
            }

        }
    }

    return positions;

}

int Knight::getSide()
{
    return side;
}


