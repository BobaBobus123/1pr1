#include "mainwindow.h"
#include <QVBoxLayout>
#include <QHBoxLayout>
#include <QWidget>
#include <QString>

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent), scoreA(0), scoreB(0)
{
    QWidget* central = new QWidget(this);
    setCentralWidget(central);

    // Лейбли для рахунку
    labelA = new QLabel("0", this);
    labelB = new QLabel("0", this);

    QLabel* nameA = new QLabel("Player A", this);
    QLabel* nameB = new QLabel("Player B", this);

    // Кнопки для Player A
    QPushButton* plusA = new QPushButton("+", this);
    QPushButton* minusA = new QPushButton("-", this);

    // Кнопки для Player B
    QPushButton* plusB = new QPushButton("+", this);
    QPushButton* minusB = new QPushButton("-", this);

    // Кнопка Reset
    QPushButton* reset = new QPushButton("Reset", this);

    // Layout для Player A
    QVBoxLayout* layoutA = new QVBoxLayout();
    layoutA->addWidget(nameA);
    layoutA->addWidget(labelA);
    layoutA->addWidget(plusA);
    layoutA->addWidget(minusA);

    // Layout для Player B
    QVBoxLayout* layoutB = new QVBoxLayout();
    layoutB->addWidget(nameB);
    layoutB->addWidget(labelB);
    layoutB->addWidget(plusB);
    layoutB->addWidget(minusB);

    // Головний горизонтальний layout
    QHBoxLayout* mainLayout = new QHBoxLayout();
    mainLayout->addLayout(layoutA);
    mainLayout->addLayout(layoutB);
    mainLayout->addWidget(reset);

    central->setLayout(mainLayout);

    // Зв'язування сигналів і слотів
    connect(plusA, &QPushButton::clicked, this, &MainWindow::increaseA);
    connect(minusA, &QPushButton::clicked, this, &MainWindow::decreaseA);
    connect(plusB, &QPushButton::clicked, this, &MainWindow::increaseB);
    connect(minusB, &QPushButton::clicked, this, &MainWindow::decreaseB);
    connect(reset, &QPushButton::clicked, this, &MainWindow::resetScores);
}

MainWindow::~MainWindow()
{
}

void MainWindow::updateUi()
{
    labelA->setText(QString::number(scoreA));
    labelB->setText(QString::number(scoreB));
}

void MainWindow::increaseA()
{
    scoreA++;
    updateUi();
}

void MainWindow::decreaseA()
{
    if(scoreA > 0) scoreA--;
    updateUi();
}

void MainWindow::increaseB()
{
    scoreB++;
    updateUi();
}

void MainWindow::decreaseB()
{
    if(scoreB > 0) scoreB--;
    updateUi();
}

void MainWindow::resetScores()
{
    scoreA = 0;
    scoreB = 0;
    updateUi();
}
