#include "mainwindow.h"
#include "./ui_mainwindow.h"

#include <QGraphicsScene>
#include <QGraphicsTextItem>


#include "node.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    this->scene = new QGraphicsScene(this);

    ui->graphicsView->setScene(scene);
}

void MainWindow::drawLinkedList(){
    scene->clear();

    Node* current = list.getHead();

    int x = 50;
    int y = 100;
    int spacing = 120;
    int radius = 25;

    while(current)
    {

        scene->addEllipse(x, y, 50, 50);

        QGraphicsTextItem* text = scene->addText(QString::number(current->data));

        text->setPos(x + 15, y + 10);

        if(current->next)
        {
            scene->addLine(
                x + 50,
                y + 25,
                x + spacing,
                y + 25,
                QPen(Qt::black, 3)
            );
        }
        else
        {
            scene->addLine(
                x + 50,
                y + 25,
                x + 90,
                y + 25,
                QPen(Qt::red, 3)
            );
            QGraphicsTextItem* nullText = scene->addText("nullptr");

            nullText->setDefaultTextColor(Qt::red);
            nullText->setPos(x + 95, y + 10);
        }
        current = current->next;
        x += spacing;
    }
}

void MainWindow::drawHighlightedList(int value)
{
    scene->clear();

    Node* current = list.getHead();

    int x = 150;
    int y = 200;
    int spacing = 90;

    while(current != nullptr)
    {
        QColor color = Qt::white;

        if(current->data == value)
        {
            color = QColor(255, 215, 0);
        }

        scene->addEllipse(
            x,
            y,
            50,
            50,
            QPen(Qt::black, 2),
            QBrush(color)
            );

        QGraphicsTextItem* text =
            scene->addText(QString::number(current->data));

        if(current->data == value)
        {
            color = QColor(255, 215, 0);
        }
        else
        {
            text->setDefaultTextColor(Qt::black);
        }

        text->setPos(x + 15, y + 10);

        if(current->next)
        {
            scene->addLine(
                x + 50,
                y + 25,
                x + spacing,
                y + 25,
                QPen(QColor(50,50,50), 3)
                );
        }
        else
        {
            scene->addLine(
                x + 50,
                y + 25,
                x + 90,
                y + 25,
                QPen(Qt::red, 3)
                );

            QGraphicsTextItem* nullText =
                scene->addText("nullptr");

            nullText->setDefaultTextColor(Qt::red);

            nullText->setPos(x + 110, y + 10);
        }

        current = current->next;

        x += spacing;
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_insertBtn_clicked()
{
    int value = ui->lineEditValue->text().toInt();

    list.insert(value);

    drawLinkedList();
    ui->lineEditValue->clear();
    ui->lineEditValue->setFocus();
}


void MainWindow::on_deleteBtn_clicked()
{
    int value = ui->lineEditValue->text().toInt();

    list.remove(value);

    drawLinkedList();

    ui->lineEditValue->clear();

    ui->lineEditValue->setFocus();
}


void MainWindow::on_searchBtn_clicked()
{
    int value = ui->lineEditValue->text().toInt();

    drawHighlightedList(value);

    ui->lineEditValue->clear();

    ui->lineEditValue->setFocus();
}

