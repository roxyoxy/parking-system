#include "MainWindow.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);  // 每个QT应用必须有且只有一个QApplication对象

    MainWindow w;  // 创建主窗口实例
    w.setWindowTitle("停车场管理系统 v1.0");  // 设置窗口标题
    w.resize(400, 300);  // 设置初始窗口大小(宽,高)
    w.show();  // 显示主窗口

    return a.exec();  // 进入主事件循环
}
