/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QListView>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSlider>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout;
    QWidget *widget_4;
    QHBoxLayout *horizontalLayout_2;
    QPushButton *PBAdd;
    QPushButton *PBNo;
    QWidget *widget;
    QHBoxLayout *horizontalLayout;
    QWidget *widget_2;
    QVBoxLayout *verticalLayout_2;
    QWidget *widget_5;
    QHBoxLayout *horizontalLayout_3;
    QLabel *TLFrom;
    QPushButton *PBChooseFrom;
    QListView *ListFrom;
    QWidget *widget_3;
    QVBoxLayout *verticalLayout_3;
    QWidget *widget_6;
    QHBoxLayout *horizontalLayout_4;
    QLabel *TLTo;
    QPushButton *PBChooseTo;
    QListView *ListTo;
    QWidget *widget_7;
    QHBoxLayout *horizontalLayout_5;
    QPushButton *PBPlay;
    QPushButton *PBStop;
    QSlider *HSMusic;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout = new QVBoxLayout(centralwidget);
        verticalLayout->setObjectName("verticalLayout");
        widget_4 = new QWidget(centralwidget);
        widget_4->setObjectName("widget_4");
        horizontalLayout_2 = new QHBoxLayout(widget_4);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        PBAdd = new QPushButton(widget_4);
        PBAdd->setObjectName("PBAdd");

        horizontalLayout_2->addWidget(PBAdd);

        PBNo = new QPushButton(widget_4);
        PBNo->setObjectName("PBNo");

        horizontalLayout_2->addWidget(PBNo);


        verticalLayout->addWidget(widget_4);

        widget = new QWidget(centralwidget);
        widget->setObjectName("widget");
        horizontalLayout = new QHBoxLayout(widget);
        horizontalLayout->setObjectName("horizontalLayout");
        widget_2 = new QWidget(widget);
        widget_2->setObjectName("widget_2");
        verticalLayout_2 = new QVBoxLayout(widget_2);
        verticalLayout_2->setObjectName("verticalLayout_2");
        widget_5 = new QWidget(widget_2);
        widget_5->setObjectName("widget_5");
        horizontalLayout_3 = new QHBoxLayout(widget_5);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(-1, 0, -1, 0);
        TLFrom = new QLabel(widget_5);
        TLFrom->setObjectName("TLFrom");

        horizontalLayout_3->addWidget(TLFrom);

        PBChooseFrom = new QPushButton(widget_5);
        PBChooseFrom->setObjectName("PBChooseFrom");

        horizontalLayout_3->addWidget(PBChooseFrom);


        verticalLayout_2->addWidget(widget_5);

        ListFrom = new QListView(widget_2);
        ListFrom->setObjectName("ListFrom");
        ListFrom->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);

        verticalLayout_2->addWidget(ListFrom);


        horizontalLayout->addWidget(widget_2);

        widget_3 = new QWidget(widget);
        widget_3->setObjectName("widget_3");
        verticalLayout_3 = new QVBoxLayout(widget_3);
        verticalLayout_3->setObjectName("verticalLayout_3");
        widget_6 = new QWidget(widget_3);
        widget_6->setObjectName("widget_6");
        horizontalLayout_4 = new QHBoxLayout(widget_6);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setContentsMargins(-1, 0, -1, 0);
        TLTo = new QLabel(widget_6);
        TLTo->setObjectName("TLTo");

        horizontalLayout_4->addWidget(TLTo);

        PBChooseTo = new QPushButton(widget_6);
        PBChooseTo->setObjectName("PBChooseTo");

        horizontalLayout_4->addWidget(PBChooseTo);


        verticalLayout_3->addWidget(widget_6);

        ListTo = new QListView(widget_3);
        ListTo->setObjectName("ListTo");
        ListTo->setEditTriggers(QAbstractItemView::EditTrigger::NoEditTriggers);
        ListTo->setSelectionMode(QAbstractItemView::SelectionMode::NoSelection);

        verticalLayout_3->addWidget(ListTo);


        horizontalLayout->addWidget(widget_3);


        verticalLayout->addWidget(widget);

        widget_7 = new QWidget(centralwidget);
        widget_7->setObjectName("widget_7");
        horizontalLayout_5 = new QHBoxLayout(widget_7);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        PBPlay = new QPushButton(widget_7);
        PBPlay->setObjectName("PBPlay");

        horizontalLayout_5->addWidget(PBPlay);

        PBStop = new QPushButton(widget_7);
        PBStop->setObjectName("PBStop");

        horizontalLayout_5->addWidget(PBStop);

        HSMusic = new QSlider(widget_7);
        HSMusic->setObjectName("HSMusic");
        HSMusic->setOrientation(Qt::Orientation::Horizontal);

        horizontalLayout_5->addWidget(HSMusic);


        verticalLayout->addWidget(widget_7);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 25));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        PBAdd->setText(QCoreApplication::translate("MainWindow", "\320\264\320\276\320\261\320\260\320\262\320\270\321\202\321\214", nullptr));
        PBNo->setText(QCoreApplication::translate("MainWindow", "\320\275\320\265 \320\264\320\276\320\261\320\260\320\262\320\273\321\217\321\202\321\214", nullptr));
        TLFrom->setText(QCoreApplication::translate("MainWindow", "\320\277\320\260\320\277\320\272\320\260 \320\275\320\265 \320\262\321\213\320\261\321\200\320\260\320\275\320\260", nullptr));
        PBChooseFrom->setText(QCoreApplication::translate("MainWindow", "\320\262\321\213\320\261\321\200\320\260\321\202\321\214", nullptr));
        TLTo->setText(QCoreApplication::translate("MainWindow", "\320\277\320\260\320\277\320\272\320\260 \320\275\320\265 \320\262\321\213\320\261\321\200\320\260\320\275\320\260", nullptr));
        PBChooseTo->setText(QCoreApplication::translate("MainWindow", "\320\262\321\213\320\261\321\200\320\260\321\202\321\214", nullptr));
        PBPlay->setText(QCoreApplication::translate("MainWindow", "\320\262\320\272\320\273\321\216\321\207\320\270\321\202\321\214", nullptr));
        PBStop->setText(QCoreApplication::translate("MainWindow", "\321\201\321\202\320\276\320\277", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
