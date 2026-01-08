#include "widget.h"
#include "ui_widget.h"
#include <QPushButton>

Widget::Widget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::Widget)
{
    ui->setupUi(this);

    // Connect number buttons
    for (int i = 0; i <= 9; i++) {
        QString btnName = "pushButton_" + QString::number(i);
        QPushButton *btn = findChild<QPushButton*>(btnName);
        if (btn)
            connect(btn, &QPushButton::clicked, this, &Widget::onNumberClicked);
    }

    connect(ui->btn0, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btn1, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btn2, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btn3, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btn4, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btn5, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btn6, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btn7, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btn8, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btn9, &QPushButton::clicked, this, &Widget::onNumberClicked);
    connect(ui->btnPlus, &QPushButton::clicked, this, &Widget::onPlusClicked);
    connect(ui->btnEqual, &QPushButton::clicked, this, &Widget::onEqualClicked);



}

Widget::~Widget()
{
    delete ui;
}

void Widget::onNumberClicked()
{
    QPushButton *btn = (QPushButton*)sender();
    ui->display->setText(ui->display->text() + btn->text());
}


void Widget::onEqualClicked()
{
    if (!plusPressed) return;

    double secondNumber = ui->display->text().toDouble();
    double result = firstNumber + secondNumber;

    ui->display->setText(QString::number(result));
    plusPressed = false;
}


void Widget::on_clear_clicked()
{
    ui->display->clear();
}

void Widget::onPlusClicked()
{
    firstNumber = ui->display->text().toDouble();
    plusPressed = true;
    ui->display->clear();
}


