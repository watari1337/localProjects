#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include "qlistview.h"
#include "itemmodel.h"
#include <QMainWindow>
#include <QLabel>
#include <QMediaPlayer>
#include <QAudioOutput>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_PBChooseFrom_clicked();

    void on_PBChooseTo_clicked();

    void on_PBAdd_clicked();

    void on_PBNo_clicked();

    void changedPosition(qint64 position);
    void chandedRange(qint64 range);
    void getSelection(const QItemSelection &selected, const QItemSelection &deselected);

    void on_HSMusic_valueChanged(int value);

private:
    void addToList(QListView *list, QString path);
    void choosePath(QListView *list, QLabel *label);
    Ui::MainWindow *ui;
    QMediaPlayer *player;
    QAudioOutput *audio;
    bool canClose = true;
    ItemModel *fromModel = new ItemModel();
    ItemModel *toModel = new ItemModel();
    QString m_pathTo = QString();
    bool flagIsUserMoveSlider = true;
};
#endif // MAINWINDOW_H
