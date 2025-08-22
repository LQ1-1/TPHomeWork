#ifndef PLAYAGAIN_H
#define PLAYAGAIN_H

#include <QMainWindow>
#include<QPixmap>

namespace Ui {
class playagain;
}

class playagain : public QMainWindow
{
    Q_OBJECT

public:

    int count_quit=0;
    int score;
    int eliminate_sum;

    QPixmap imgrecord;

    explicit playagain(QWidget *parent = nullptr);
    ~playagain();

    Ui::playagain *ui;

private slots:
    void on_btn_quit_clicked();

    void on_btn_tryagain_clicked();

// private:
//     Ui::playagain *ui;
    void on_pushButton_clicked();
};

#endif // PLAYAGAIN_H
