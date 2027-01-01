#pragma once // Защита от повторного подключения заголовочного файла

#include <QMainWindow> // Базовый класс главного окна Qt

// Объявление собственного класса главного окна
// Публичное наследование от класса QMainWindow
class MainWindow : public QMainWindow {

public: // Публичные члены класса

	// Объявление конструктора главного окна
	// explicit запрещает неявное преобразование в объект MainWindow
	// parent — указатель на родительский виджет
	// nullptr означает отсутствие родительского объекта
	explicit MainWindow(QWidget *parent = nullptr);

};
