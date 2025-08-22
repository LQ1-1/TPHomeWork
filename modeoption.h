#ifndef MODEOPTION_H
#define MODEOPTION_H

#include <QMainWindow>
#include<QSoundEffect>


extern QSoundEffect *Pause;
extern QSoundEffect *DasBoat;


namespace Ui {
class modeoption;
}

class modeoption : public QMainWindow
{
    Q_OBJECT

public:
    explicit modeoption(QWidget *parent = nullptr);
    ~modeoption();

private slots:
    void on_pushButton_3_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_pushButton_5_clicked();

private:
    Ui::modeoption *ui;
};

#endif // MODEOPTION_H
