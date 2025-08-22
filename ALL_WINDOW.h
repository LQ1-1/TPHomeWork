#ifndef ALL_WINDOW_H
#define ALL_WINDOW_H


#include"cast.h"
#include"gamewindow.h"
#include"playagain.h"
#include"mainwindow.h"
#include"option.h"
#include"pause.h"
#include"modeoption.h"
#include"myrecord.h"
#include<QSqlQuery>
#include<QSqlDatabase>
#include<QSqlError>

//------------------------------window----------------------------//
extern MainWindow* mw;
extern gamewindow* gw;
extern playagain* aw;
extern cast* cw;
extern option* ow;
extern pause* pw;
extern modeoption* mow;
extern myrecord* rw;

extern QSqlDatabase db_date;

void db_date_insert(std::vector<QLabel*>&record,QString DATE,int BEST_RECORD_LINE,int BEST_RECORD_SCORE);
void db_date_clear(QString DEAD_LINE);

void record_loading(std::vector<QLabel*>&record);

void test_record();


#endif   //ALL_WINDOW_H
