#include "mainwindow.h"
#include "./ui_mainwindow.h"

#include <QMainWindow>
#include <QLabel>
#include <QPushButton>
#include <QWidget>


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    setWindowTitle("Калькулятор");
    //setWindowFlags(Qt::FramelessWindowHint);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_Button_1_clicked()
{
    ui->lineEdit->insert("1");
}

void MainWindow::on_Button_2_clicked()
{
    ui->lineEdit->insert("2");
}


void MainWindow::on_Button_3_clicked()
{
    ui->lineEdit->insert("3");
}


void MainWindow::on_Button_4_clicked()
{
    ui->lineEdit->insert("4");
}

void MainWindow::on_Button_5_clicked()
{
     ui->lineEdit->insert("5");
}

void MainWindow::on_Button_6_clicked()
{
    ui->lineEdit->insert("6");
}


void MainWindow::on_Button_7_clicked()
{
    ui->lineEdit->insert("7");
}


void MainWindow::on_Button_8_clicked()
{
    ui->lineEdit->insert("8");
}


void MainWindow::on_Button_9_clicked()
{
    ui->lineEdit->insert("9");
}

void MainWindow::on_Button_0_clicked()
{
    ui->lineEdit->insert("0");
}


void MainWindow::on_Button_Add_clicked()
{
    firstNum = ui->lineEdit->text().toDouble();
    operation = "+";
    ui->lineEdit->clear();
}

void MainWindow::on_Button_SUBTRACT_clicked()
{
    firstNum = ui->lineEdit->text().toDouble();
    operation = "-";
    ui->lineEdit->clear();
}

void MainWindow::on_Button_Division_clicked()
{
    // Сохраняем первое число из поля ввода
    firstNum = ui->lineEdit->text().toDouble();
    // Запоминаем операцию
    operation = "/";
    // Очищаем поле ввода для следующего числа
    ui->lineEdit->clear();
}

void MainWindow::on_Button_Multiply_clicked()
{
    // Сохраняем первое число из поля ввода
    firstNum = ui->lineEdit->text().toDouble();
    // Запоминаем операцию
    operation = "*";
    // Очищаем поле ввода для следующего числа
    ui->lineEdit->clear();
}

void MainWindow::on_pushButton_Equals_clicked()
{
    double secondNum = ui->lineEdit->text().toDouble();
        double result = 0;

        if (operation == "+")
        {
            result = firstNum + secondNum;
        } else if (operation == "-")
        {
            result = firstNum - secondNum;
        } else if (operation == "*")
        {
            result = firstNum * secondNum;
        } else if (operation == "/")
        {
            if (secondNum != 0) { // Проверка деления на ноль
                result = firstNum / secondNum;
            } else
            {
                ui->lineEdit->setText("Error: Division by zero");
                return;
            }
        }

        // Выводим результат
        ui->lineEdit->setText(QString::number(result));
}




void MainWindow::on_pushButton_Cleaner_clicked()
{
    ui->lineEdit->clear();
    firstNum = 0;
    operation.clear();
}




