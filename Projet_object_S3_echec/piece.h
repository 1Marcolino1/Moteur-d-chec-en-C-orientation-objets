#ifndef PIECE_H
#define PIECE_H
#include <String>
#include "color.h"
#include "position.h"
#include <QObject>
#include <vector>
#include <map>


class Piece : public QObject
{
    Q_OBJECT

signals:
    void positionChanged(Position newPosition);
    void pieceCaptured();
    void pieceFreed();

private:

    Color color;
    std::string name;
    int value;
    Position startingPosition;
    Position position;
    std::vector<Position> validPositions;


public :
    virtual std::vector<Position> calculateValidPositions(std::map<Position,Piece*>) = 0;  /*modifier le type pour UML*/
    Piece(Position pos,std::string name,Color color);
    int getValue();
    Position getStartingPosition();
    std::vector<Position> getValidPositions();
    Position getPosition();
    void setPosition(Position position);
    Color getColor();
    std::string getName();
    void setValidPositions( std::vector<Position> positions);


};

#endif // PIECE_H
