#ifndef MYRECORD_H
#define MYRECORD_H

#include <QMainWindow>
#include<QLabel>
#include<QVBoxLayout>
#include<QSqlQuery>
#include<QSqlDatabase>
#include<QSqlError>

extern std::vector<QLabel*>record;
extern QSqlDatabase db_date;

// namespace RECORD
// {
// void Rerecord_loading(std::vector<QLabel*>&record)
// {
//     for(int i=0;i<record.size();i++)
//     {
//         delete record[i];
//     }
//     record.resize(0);

//     QSqlQuery query(db_date);
//     query.prepare("select * from date_record");
//     bool c1=query.exec();
//     if(!c1)
//     {
//         qDebug()<<"c1: failed";
//     }

//     bool empty=true;

//     //宽500，高200
//     while(query.next())
//     {
//         empty=false;

//         QLabel* step=new QLabel();
//         step->setFixedSize(500,200);
//         QString text=query.value("date").toString()+" 消除行数 :"+query.value("line").toString()+" 消除得分之和:"+query.value("score").toString();


//         step->setText(text);
//         QFont font=step->font();
//         font.setPointSize(24);
//         step->setFont(font);

//         record.push_back(step);
//     }

//     if(empty==true)
//     {
//         qDebug()<<"dose not exist or allready empty";
//     }

// }

//}

namespace Ui {
class myrecord;
}

class myrecord : public QMainWindow
{
    Q_OBJECT

public:
    short show_once=0;
    QWidget* content;
    QVBoxLayout* container;

    explicit myrecord(QWidget *parent = nullptr);
    ~myrecord();

    void closeEvent(QCloseEvent *event)override;

    void refresh();


private slots:
    void on_btn_back_clicked();

private:
    Ui::myrecord *ui;
};

#endif // MYRECORD_H
