#ifndef PAUSE_H
#define PAUSE_H

#include <QMainWindow>
#include<QSoundEffect>


extern QSoundEffect *Pause;
extern QSoundEffect *DasBoat;

namespace Ui {
class pause;
}

class pause : public QMainWindow
{
    Q_OBJECT

public:
    explicit pause(QWidget *parent = nullptr);
    ~pause();

private slots:
    void on_pushButton_2_clicked();

    void on_pushButton_clicked();

private:
    Ui::pause *ui;
};


#endif // PAUSE_H
