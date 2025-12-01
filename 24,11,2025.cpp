// 24,11,2025.cpp: определяет точку входа для приложения.
//

#include "24,11,2025.h"
#include <memory>
#include <string>
#include <iostream>

class Student{;
	private:
	std::string name;
	int age;
	std::string major;
public:
	Student(std::string n, int a, std::string m) : name(n), age(a), major(m) {}
	void displayInfo() {
		std::cout << "Name: " << name << ", Age: " << age << ", Major: " << major << std::endl;
	}
};


//Задание 1 - создать умные указатели unique и shared на объект класса Student из прошлого дз, показать отличия двух этих указателей, показать что на Student несколько ссылок

int main() {
	Student* student = new Student("John Doe", 20, "Computer Science");
	std::unique_ptr<Student> uniqueStudentPtr(student);
	std::shared_ptr<Student> sharedStudentPtr = std::make_shared<Student>("Jane Doe", 22, "Mathematics");
	uniqueStudentPtr->displayInfo();
	sharedStudentPtr->displayInfo();
	std::cout << "Количество ссылок на shared указатель: " << sharedStudentPtr.use_count() << std::endl;
	return 0;
}

//Задание 2 - создать виджет который будет состоять из кнопки и текстового поля, при нажатии на кнопку, текстовое поле должно очиститься и то что в нем было написано должно вывестись в консоль
#include <QApplication>
#include <QWidget>
#include <QPushButton>
#include <QLineEdit>
#include <QVBoxLayout>
class MyWidget : public QWidget {
	Q_OBJECT
public:
	MyWidget(QWidget* parent = nullptr) : QWidget(parent) {
		QVBoxLayout* layout = new QVBoxLayout(this);
		lineEdit = new QLineEdit(this);
		button = new QPushButton("Clear and Print", this);
		layout->addWidget(lineEdit);
		layout->addWidget(button);
		connect(button, &QPushButton::clicked, this, &MyWidget::onButtonClicked);
	}

