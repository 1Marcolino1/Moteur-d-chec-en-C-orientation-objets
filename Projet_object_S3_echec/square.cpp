#include "square.h"
#include "QGraphicsItem"
#include "qpainter.h"
#include <QGraphicsSceneMouseEvent>

square::square(qreal x,qreal y,qreal width,qreal height,QBrush brush,QPen pen,Position p) : QGraphicsRectItem(x,y,width,height), p(p) {
    QGraphicsItem::setAcceptHoverEvents(true);
    QGraphicsItem::setAcceptedMouseButtons(Qt::LeftButton);
    setBrush(brush);
    initBrush = brush;
    initPen = pen;
    setPen(pen);
}

void square::hoverEnterEvent(QGraphicsSceneHoverEvent *event)
{
    setBrush(Qt::gray);
    QPen pen(Qt::gray);
    pen.setWidth(2);
    setPen(pen);
    QGraphicsRectItem::hoverEnterEvent(event);
    emit hoverEntered("Hovered over square at position: " + QString::number(p.getRow()) + ", " + QString::number(p.getColumn()));
}


void square::mousePressEvent(QGraphicsSceneMouseEvent  *event)
{

    qDebug() << "Custom item clicked.";
    emit mousePressed(p, QString::fromStdString("Clicked square : " + p.convertPositionToString()));
    QGraphicsRectItem::mousePressEvent(event);
}

void square::hoverLeaveEvent(QGraphicsSceneHoverEvent * event)
{
    setBrush(initBrush);
    setPen(initPen);
    QGraphicsRectItem::hoverLeaveEvent(event);
}
