#ifndef CAST_H
#define CAST_H

#include <QMainWindow>

namespace Ui {
class cast;
}

class cast : public QMainWindow
{
    Q_OBJECT

public:
    explicit cast(QWidget *parent = nullptr);
    ~cast();


private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_option_cw_clicked();

    void on_pushButton_3_clicked();

private:
    Ui::cast *ui;
};

#endif // CAST_H
