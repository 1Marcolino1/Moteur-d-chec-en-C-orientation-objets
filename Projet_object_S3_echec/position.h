#ifndef POSITION_H
#define POSITION_H



#include <string>
class Position {
private:
    int row;
    int column;
public:

    Position(int r,int c);
    Position(const Position&);
    int getColumn();
    int getRow();
    bool operator==(const Position& p) const ;
    std::string convertPositionToString();
    Position& operator=(const Position& p) ;
    bool operator<(const Position& p) const;
};


#endif // POSITION_H
