#include "MainWindow.h"
#include <QWidget>
#include <QVBoxLayout>
#include <QPushButton>

MainWindow::MainWindow(QWidget *parent) : QMainWindow(parent) {
	setWindowTitle("Приложение");
	resize(800, 600);

	auto *centralWidget = new QWidget(this);
	auto *layout = new QVBoxLayout(centralWidget);

	auto *button = new QPushButton("Нажми меня");
	button->setFixedSize(200, 50);

	layout->addWidget(button, 0, Qt::AlignCenter);

	setCentralWidget(centralWidget);
}