#include "mainwindow.h"
#include "ui_mainwindow.h"

#include <QMessageBox>

#include "common.cuh"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    launch_kernel();

}

MainWindow::~MainWindow()
{
    delete ui;
}