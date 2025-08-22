#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include<QSoundEffect>
#include<QPropertyAnimation>
#include<QTimer>
#include"meteor.h"

extern QSoundEffect *Pause;
extern QSoundEffect *DasBoat;

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

//宽780，高600
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();



    bool CLOSE=false;
    QTimer* velocity1;
    meteor::DrawQLabel* Dlb_001=new meteor::DrawQLabel(this);
    meteor::DrawQLabel* Dlb_002=new meteor::DrawQLabel(this);
    meteor::DrawQLabel* Dlb_003=new meteor::DrawQLabel(this);
    meteor::DrawQLabel* Dlb_004=new meteor::DrawQLabel(this);

    QPropertyAnimation* anim_001=new QPropertyAnimation(this);
    QPropertyAnimation* anim_002=new QPropertyAnimation(this);
    QPropertyAnimation* anim_003=new QPropertyAnimation(this);
    QPropertyAnimation* anim_004=new QPropertyAnimation(this);


    QTimer* velocity2;
    meteor::DrawQLabel* Dlb_005=new meteor::DrawQLabel(this);
    meteor::DrawQLabel* Dlb_006=new meteor::DrawQLabel(this);
    meteor::DrawQLabel* Dlb_007=new meteor::DrawQLabel(this);
    meteor::DrawQLabel* Dlb_008=new meteor::DrawQLabel(this);

    QPropertyAnimation* anim_005=new QPropertyAnimation(this);
    QPropertyAnimation* anim_006=new QPropertyAnimation(this);
    QPropertyAnimation* anim_007=new QPropertyAnimation(this);
    QPropertyAnimation* anim_008=new QPropertyAnimation(this);


    void AnimSet1();
    void AnimSet2();

private slots:
    void on_btn_quit_clicked();

    void on_btn_start_clicked();

    void on_option_clicked();

    void on_pushButton_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
