/********************************************************************************
** Form generated from reading UI file 'option.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_OPTION_H
#define UI_OPTION_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_option
{
public:
    QWidget *centralwidget;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *pushButton_4;
    QPushButton *pushButton_5;
    QPushButton *pushButton_6;
    QPushButton *pushButton_7;
    QLabel *label;
    QLabel *label_2;
    QPushButton *pushButton_8;
    QPushButton *pushButton_9;
    QPushButton *pushButton_10;
    QPushButton *pushButton_11;
    QPushButton *pushButton_12;
    QPushButton *pushButton_13;
    QCheckBox *checkBox;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *option)
    {
        if (option->objectName().isEmpty())
            option->setObjectName("option");
        option->resize(468, 321);
        centralwidget = new QWidget(option);
        centralwidget->setObjectName("centralwidget");
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(10, 60, 111, 23));
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(10, 90, 111, 23));
        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(10, 120, 111, 23));
        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setGeometry(QRect(10, 150, 111, 23));
        pushButton_5 = new QPushButton(centralwidget);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setGeometry(QRect(10, 180, 111, 23));
        pushButton_6 = new QPushButton(centralwidget);
        pushButton_6->setObjectName("pushButton_6");
        pushButton_6->setGeometry(QRect(10, 210, 111, 23));
        pushButton_7 = new QPushButton(centralwidget);
        pushButton_7->setObjectName("pushButton_7");
        pushButton_7->setGeometry(QRect(420, 10, 41, 23));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(40, 30, 53, 15));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(150, 30, 53, 15));
        pushButton_8 = new QPushButton(centralwidget);
        pushButton_8->setObjectName("pushButton_8");
        pushButton_8->setGeometry(QRect(140, 60, 75, 23));
        pushButton_9 = new QPushButton(centralwidget);
        pushButton_9->setObjectName("pushButton_9");
        pushButton_9->setGeometry(QRect(140, 90, 75, 23));
        pushButton_10 = new QPushButton(centralwidget);
        pushButton_10->setObjectName("pushButton_10");
        pushButton_10->setGeometry(QRect(140, 120, 75, 23));
        pushButton_11 = new QPushButton(centralwidget);
        pushButton_11->setObjectName("pushButton_11");
        pushButton_11->setGeometry(QRect(140, 150, 75, 23));
        pushButton_12 = new QPushButton(centralwidget);
        pushButton_12->setObjectName("pushButton_12");
        pushButton_12->setGeometry(QRect(140, 180, 75, 23));
        pushButton_13 = new QPushButton(centralwidget);
        pushButton_13->setObjectName("pushButton_13");
        pushButton_13->setGeometry(QRect(10, 240, 111, 23));
        checkBox = new QCheckBox(centralwidget);
        checkBox->setObjectName("checkBox");
        checkBox->setGeometry(QRect(240, 60, 111, 19));
        option->setCentralWidget(centralwidget);
        menubar = new QMenuBar(option);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 468, 21));
        option->setMenuBar(menubar);
        statusbar = new QStatusBar(option);
        statusbar->setObjectName("statusbar");
        option->setStatusBar(statusbar);

        retranslateUi(option);

        QMetaObject::connectSlotsByName(option);
    } // setupUi

    void retranslateUi(QMainWindow *option)
    {
        option->setWindowTitle(QCoreApplication::translate("option", "MainWindow", nullptr));
        pushButton->setText(QCoreApplication::translate("option", "\350\216\253\345\205\260\350\222\202\351\243\216", nullptr));
        pushButton_2->setText(QCoreApplication::translate("option", "\347\203\255\345\270\246\351\233\250\346\236\227\351\243\216", nullptr));
        pushButton_3->setText(QCoreApplication::translate("option", "\346\236\201\347\256\200\345\214\227\346\254\247\351\243\216", nullptr));
        pushButton_4->setText(QCoreApplication::translate("option", "\345\244\215\345\217\244\347\210\265\345\243\253\351\243\216", nullptr));
        pushButton_5->setText(QCoreApplication::translate("option", "\350\265\233\345\215\232\346\234\213\345\205\213\351\243\216", nullptr));
        pushButton_6->setText(QCoreApplication::translate("option", "\345\234\260\344\270\255\346\265\267\351\243\216\346\203\205\351\243\216", nullptr));
        pushButton_7->setText(QCoreApplication::translate("option", "back", nullptr));
        label->setText(QCoreApplication::translate("option", "\351\242\234\350\211\262\351\243\216\346\240\274", nullptr));
        label_2->setText(QCoreApplication::translate("option", "\344\270\213\350\220\275\351\200\237\345\272\246", nullptr));
        pushButton_8->setText(QCoreApplication::translate("option", "\345\276\210\345\277\253", nullptr));
        pushButton_9->setText(QCoreApplication::translate("option", "\345\277\253", nullptr));
        pushButton_10->setText(QCoreApplication::translate("option", "\346\255\243\345\270\270", nullptr));
        pushButton_11->setText(QCoreApplication::translate("option", "\346\205\242", nullptr));
        pushButton_12->setText(QCoreApplication::translate("option", "\345\276\210\346\205\242", nullptr));
        pushButton_13->setText(QCoreApplication::translate("option", "\346\236\201\347\256\200\351\243\216", nullptr));
        checkBox->setText(QCoreApplication::translate("option", "\351\242\204\345\221\212\344\270\213\344\270\200\344\270\252\345\233\276\345\275\242", nullptr));
    } // retranslateUi

};

namespace Ui {
    class option: public Ui_option {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_OPTION_H
