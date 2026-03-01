#ifndef SQUARE_H
#define SQUARE_H

#include <QObject>
#include <QGraphicsRectItem>
#include "position.h"
#include "qbrush.h"
#include "qpen.h"

class square : public QObject,public QGraphicsRectItem
{
    Q_OBJECT
signals:
    void hoverEntered(QString s);
    void mousePressed(Position,QString s);
private:
    Position p;
    QBrush initBrush;
    QPen initPen;
public:
    square(qreal x,qreal y,qreal width,qreal height,QBrush brush,QPen pen,Position p);
    void hoverEnterEvent(QGraphicsSceneHoverEvent * event) override;
    void hoverLeaveEvent(QGraphicsSceneHoverEvent * event) override;
    void mousePressEvent(QGraphicsSceneMouseEvent  *event) override;
};

#endif // SQUARE_H
