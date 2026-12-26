#include<iostream>
#include<QApplication>
#include<QPushButton>
#include<QLabel>
#include<QWidget>
int main(int argc , char* argv[]){
	QApplication app{argc , argv};
	QWidget window;
	window.setWindowTitle("My title");
	QPushButton button {"Click me"};
	QLabel lbl{"My label"};
	QObject::connect(&button , &QPushButton::clicked , [&button](){
		button.setText("Changed!");
	});
	window.show();
	return app.exec();
}
