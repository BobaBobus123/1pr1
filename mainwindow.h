#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QLabel>
#include <QPushButton>

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private:
    int scoreA;
    int scoreB;

    QLabel* labelA;
    QLabel* labelB;

    void updateUi();

private slots:
    void increaseA();
    void decreaseA();
    void increaseB();
    void decreaseB();
    void resetScores();
};

#endif // MAINWINDOW_H
