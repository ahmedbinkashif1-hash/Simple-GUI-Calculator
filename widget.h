#ifndef WIDGET_H
#define WIDGET_H

#include <QWidget>

QT_BEGIN_NAMESPACE
namespace Ui { class Widget; }
QT_END_NAMESPACE

class Widget : public QWidget
{
    Q_OBJECT

public:
    Widget(QWidget *parent = nullptr);
    ~Widget();

private slots:
    void onNumberClicked();
    void onEqualClicked();
    void on_clear_clicked();
    void onPlusClicked();


private:
    Ui::Widget *ui;
    double firstNumber = 0;
    bool plusPressed = false;

};
#endif // WIDGET_H
