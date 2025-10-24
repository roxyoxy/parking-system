#include "MainWindow.h"
#include "ui_MainWindow.h"
#include <QMessageBox>


MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent), ui(new Ui::MainWindow) {
    ui->setupUi(this);
    connect(ui->enterButton, &QPushButton::clicked,
            this, &MainWindow::onEnterClicked);
    connect(ui->exitButton, &QPushButton::clicked,
            this, &MainWindow::onExitClicked);

    // 连接信号槽（具体操作见下一步）
    updateDisplay();
}

MainWindow::~MainWindow() {
    delete ui;
}

// 车辆入场按钮点击处理
void MainWindow::onEnterClicked() {
    QString plate = ui->plateEdit->text();
    if (plate.isEmpty()) {
        QMessageBox::warning(this, "错误", "请输入车牌号");
        return;
    }
    if (parkingLot.vehicleEnter(plate.toStdString())) {
        QMessageBox::information(this, "成功", "车辆入场成功");
    } else {
        QMessageBox::warning(this, "失败", "车位已满");
    }
    updateDisplay();


}

void MainWindow::onExitClicked() {
    QString plate = ui->plateEdit->text();
    if (plate.isEmpty()) {
        QMessageBox::warning(this, "错误", "请输入车牌号");
        return;
    }
    double fee = parkingLot.vehicleExit(plate.toStdString());
    if (fee >= 0) {
        QMessageBox::information(this, "缴费",
                                 QString("需支付: %1 元").arg(fee));
    } else {
        QMessageBox::warning(this, "错误", "未找到该车辆");
    }
    updateDisplay();
}
// 更新界面显示
void MainWindow::updateDisplay() {
    ui->spacesLabel->setText(
        QString("剩余车位: %1").arg(parkingLot.getAvailableSpaces()));
}
