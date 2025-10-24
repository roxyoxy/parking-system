#pragma once
#include <QMainWindow>
#include "ParkingSystem.h"

namespace Ui { class MainWindow; }

class MainWindow : public QMainWindow {
    Q_OBJECT
public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
private slots:
    void onEnterClicked();
    void onExitClicked();
private:
    Ui::MainWindow *ui;
    ParkingSystem parkingLot{10};
    void updateDisplay();
};
