#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QGraphicsScene>
#include "linkedList.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;
    void drawLinkedList();
    void drawHighlightedList(int value);

private slots:
    void on_insertBtn_clicked();

    void on_deleteBtn_clicked();

    void on_searchBtn_clicked();

private:
    Ui::MainWindow *ui;

    QGraphicsScene* scene;
    linkedList list;
};
#endif // MAINWINDOW_H
