#ifndef METEOR_H
#define METEOR_H

#include<QLabel>
#include<QPaintEvent>
#include<QPaintDevice>
#include <QtGui/qpainter.h>
#include<QTimer>
#include"nexa.h"

namespace meteor
{

const int width=30;//单个小方格宽30



class DrawQLabel:public QLabel
{
public:

    QTimer* velocity;

    int x;//QLabel在窗口的坐标,>=0 <=800

    nexa::Shape SHAPE;//在label里面画图就是label里面的坐标

    DrawQLabel();
    DrawQLabel(QWidget *parent=nullptr);

    void paintEvent(QPaintEvent *event)override;

    void Dlb_action();

    void Dlb_update();

};







}

#endif // METEOR_H
