#ifndef GAMEWINDOW_H
#define GAMEWINDOW_H

#include<QKeyEvent>
#include<QPaintEvent>
#include<QPaintDevice>
#include <QtGui/qpainter.h>
#include <QMainWindow>
#include"nexa.h"
#include<QColor>
#include<QTimer>
#include<QLabel>
#include<future>
#include<thread>
#include<atomic>
#include<QSoundEffect>


extern QSoundEffect *Pause;
extern QSoundEffect *DasBoat;



//莫兰迪风0
// QColor c0(216,231,232);
// QColor c1(245,241,232);
// QColor c2(217,198,211);
// QColor c3(168,175,148);
// QColor c4(204,188,168);
// QColor c5(240,228,214);
// QColor c6(136,136,136);
// QColor c7(238,221,181);

//热带雨林1  best
// QColor c0(0,128,128);
// QColor c1(255,127,80);
// QColor c2(0,191,255);
// QColor c3(255,182,111);
// QColor c4(101,67,33);
// QColor c5(250,240,230);
// QColor c6(128,0,128);
// QColor c7(255,215,0);

//极简北欧风2
// QColor c0(216,231,232);
// QColor c1(200,200,200);
// QColor c2(0,191,255);
// QColor c3(0,43,100);
// QColor c4(160,122,54);
// QColor c5(245,235,215);
// QColor c6(30,30,30);
// QColor c7(152,211,152);

//复古爵士风3
// QColor c0(139,0,0);
// QColor c1(0,64,0);
// QColor c2(83,46,28);
// QColor c3(0,43,100);
// QColor c4(240,213,155);
// QColor c5(245,235,215);
// QColor c6(196,160,100);
// QColor c7(0,0,100);

//赛博朋克风4
// QColor c0(255,0,127);
// QColor c1(0,255,0);
// QColor c2(10,10,10);
// QColor c3(192,192,192);
// QColor c4(51,0,102);
// QColor c5(24,235,25);
// QColor c6(196,16,10);
// QColor c7(205,127,50);

//地中海风情风5
// QColor c0(0,191,255);
// QColor c1(255,250,230);
// QColor c2(204,102,0);
// QColor c3(107,142,35);
// QColor c4(255,255,0);
// QColor c5(255,140,105);
// QColor c6(244,218,181);
// QColor c7(0,139,187);

// 苹果极简风
// RGB(238, 238, 238)
// RGB(51, 51, 51)
// RGB(237, 212, 179)
// RGB(153, 204, 255)
// RGB(220, 38, 38)
// RGB(20, 114, 70)
// RGB(238, 211, 168)
// RGB(15, 23, 42)


//线程锁
//防止出现程序判左右移动但是同时也能下落导致的穿模（Falling函数和keyEvent同时发生）
extern std::mutex mtx1;
extern std::condition_variable cv1;
extern std::atomic<bool>falling_without_interact;

const std::vector<std::vector<QColor>>ALL_STYLES=
    {
        //莫兰迪风0
        {QColor(216,231,232),QColor(245,241,232),QColor(217,198,211),QColor(168,175,148),QColor(204,188,168),QColor(240,228,214),QColor(136,136,136),QColor(238,221,181)},

        //热带雨林1
        {QColor(0,128,128),QColor(255,127,80),QColor(0,191,255),QColor(255,182,111),QColor(101,67,33),QColor(250,240,230),QColor(128,0,128),QColor(255,215,0)},

        //极简北欧风2
        {QColor(216,231,232),QColor(200,200,200),QColor(0,191,255),QColor(0,43,100),QColor(160,122,54),QColor(245,235,215),QColor(30,30,30),QColor(152,211,152)},

        //复古爵士风3
        {QColor(139,0,0),QColor(0,64,0),QColor(83,46,28),QColor(0,43,100),QColor(240,213,155),QColor(245,235,215),QColor(245,235,215),QColor(196,160,100),QColor(0,0,100)},

        //赛博朋克风4
        {QColor(255,0,127),QColor(0,255,0),QColor(10,10,10),QColor(192,192,192),QColor(51,0,102),QColor(24,235,25),QColor(196,16,10),QColor(205,127,50)},

        //地中海风情风5
        {QColor(0,191,255),QColor(255,250,230),QColor(204,102,0),QColor(107,142,35),QColor(255,255,0),QColor(255,140,105),QColor(244,218,181),QColor(0,139,187)},

        //6
        {QColor(238, 238, 238),QColor(51, 51, 51),QColor(237, 212, 179),QColor(153, 204, 255),QColor(220, 38, 38),QColor(20, 114, 70),QColor(238, 211, 168),QColor(15, 23, 42)}

};

const std::vector<int>ALL_DIFFICULTY={100,225,350,475,600};

namespace Ui
{
class gamewindow;
}

class gamewindow : public QMainWindow
{
    Q_OBJECT

public:

    bool game_begin=false;

    bool infinite;//便于演示所以设定有限模式,20行

    bool KEY_PROCESSING=false;

    int score=0;//消除的行数
    int eliminate_sum=0;//消除的积分

    bool gameover=false;

    int difficulty=350;
    QTimer* velocity;
    bool predict=true;
    QPixmap imgrecord;
    std::vector<QLabel*>temp;

    int next_shape=0;
    std::vector<std::vector<int>>NEXT_SHAPE;

    QSoundEffect crack;

    std::vector<QColor>coloc_choose=ALL_STYLES[1];

    nexa::Board board;//背景地图
    nexa::Shape shape;//下落的图形



    explicit gamewindow(QWidget *parent = nullptr);
    ~gamewindow();

      void keyPressEvent(QKeyEvent *KEY) override;//重写键盘信号的槽函数

      void paintEvent(QPaintEvent *event)override;

      void closeEvent(QCloseEvent *event)override;

      void Falling();

      void board_ELIMINATE();

  private slots:
      void on_btn_w_clicked();

      void on_btn_s_clicked();

      void on_btn_a_clicked();

      void on_btn_d_clicked();

      void on_btn_q_clicked();

      void on_option_gw_clicked();

      void on_pushButton_clicked();

      void on_pushButton_2_clicked();

  private:
    Ui::gamewindow *ui;
};

#endif // GAMEWINDOW_H
