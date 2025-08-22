
#ifndef NEXA_H
#define NEXA_H

//nexa.h
#include<vector>
#include<QString>
#include<QString>
#include<QPixmap>



namespace nexa
{

const int row=24;//0 到 row-1
const int column=10;//0 到 column-1

int generateRdNumber(int l,int r);

template<typename T>
void swap(T &a,T &b)
{
    T temp=a;
    a=b;
    b=temp;
}

//棋盘24行，10列
//行0--23
//列0--9
const std::vector<std::vector<int>>EMPTY_SHAPE=
    {
        {0,0,0,0},
        {0,0,0,0},
        {0,0,0,0},
        {0,0,0,0}
};

const std::vector<int>EMPTY_LINE(10,0);

const std::vector<std::vector<int>>EMPTY_BOARD(24,std::vector<int>(10,0));

const std::vector<std::vector<std::vector<int>>>ALL_SHAPES=
    {
        //I 0
        {
         {0,0,0,0},//所有的图形都是从索引为1的行开始有形状
         {1,1,1,1},
         {0,0,0,0},
         {0,0,0,0},
         },

        //O 1
        {
         {0,0,0,0},
         {0,2,2,0},
         {0,2,2,0},
         {0,0,0,0},
         },

        //T 2
        {
         {0,0,0,0},
         {3,3,3,0},
         {0,3,0,0},
         {0,0,0,0},
         },

        //L 3
        {
         {0,0,0,0},
         {4,4,4,0},
         {4,0,0,0},
         {0,0,0,0},
         },

        //J 4
        {
         {0,0,0,0},
         {5,5,5,0},
         {0,0,5,0},
         {0,0,0,0},
         },

        //S 5
        {
         {0,0,0,0},
         {0,0,6,6},
         {0,6,6,0},
         {0,0,0,0},
         },

        //Z 6
        {
         {0,0,0,0},
         {7,7,0,0},
         {0,7,7,0},
         {0,0,0,0},
         },

        };

class Board;

//固定只在中间生成
class Shape//能往下掉落的话就作为shape来操作，游戏的时候无法继续掉落的时候就是直接把shape往board上粘贴，能往下落就往下面掉（所有的格子都能往下移动）根据数字来显示颜色，消除的时候从下往上消除，消除完再整体下落
{
private:


public:

    std::vector<std::vector<int>>shape;

    int x;int y;//x,y用于控制shape的4方格在board中的位置（x是行数，y是列数），可能会出界，刷新的时候要特判,但是有数字的格子绝对不能出界

    friend class Board;
    bool exist;

    Shape()
    {
        shape=ALL_SHAPES[0];

        int x=0;
        int y=column/2-1;
        exist=true;
    }
    Shape(int shape_index,char s_name,int num_x,int num_y)
    {
        shape=ALL_SHAPES[shape_index];

        x=num_x;
        y=num_y;

        exist=true;
    }

    int depth_detect();//4方格之内的深度
    int max_width_detect();//4方格之内的宽度
    int min_width_detect();

    bool detect(const class Board &b);//判断能否继续往下落
    bool rotate_judge(const QString &str,const class Board &b);
    bool horizontal_detect(char action,const class Board &b);

    void rotate_clockwise();//right
    void rotate_anticlockwise();//left
};

//棋盘24行，10列(上面4行用于产生新的shape,不在游戏界面中刷新)
//刷新的时候统一在第0行，但是随机在0-9列里面
class Board
{
private:

public:
    std::vector<std::vector<int>>board;//0代表空
    friend class Shape;
    Board()
    {
        board=std::vector<std::vector<int>>(row,std::vector<int>(column,0));
    }

    bool ending_detect();
    int min_depth_detect();
    void Mapping(const class Shape &s);//将方块印到board上
    //int Eliminate();//第一版eliminate
    int Eliminate(int &score,std::vector<int>&info);
    void Eliminate_assitant();
    void Falling();//消除的时候一整行都消除，下落的时候也是一整行下落

};

}

#endif  //NEXA_H
