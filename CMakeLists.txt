# Установка минимальной необходимой версии CMake
cmake_minimum_required(VERSION 3.16)

# Объявление названия проекта и используемого языка
project(FirstQtApp LANGUAGES CXX)

# Установка стандарта языка C++20
set(CMAKE_CXX_STANDARD 20)

# Запрет автоматического перехода на более старый стандарт C++
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Поиск установленного фреймворка Qt 6
# REQUIRED — завершение конфигурации с ошибкой, если Qt не найден
# COMPONENTS Widgets — подключение модуля графических элементов
find_package(Qt6 REQUIRED COMPONENTS Widgets)

# Стандартная конфигурация проекта Qt
# Включение автоматической обработки метаобъектов и UI-форм
qt_standard_project_setup()

# Создание исполняемого приложения
qt_add_executable(FirstQtApp
	src/main.cpp              # Точка входа в приложение
	src/views/MainWindow.h    # Объявление класса главного окна
	src/views/MainWindow.cpp  # Реализация класса главного окна
)

# Компоновка приложения с библиотекой Qt Widgets
# PRIVATE — зависимость необходима непосредственно этой цели сборки
target_link_libraries(FirstQtApp PRIVATE Qt6::Widgets)
