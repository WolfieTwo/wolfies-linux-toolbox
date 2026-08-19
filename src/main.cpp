#include <QApplication>
#include <QWidget>

int main(int argc, char *argv[])
{
    QApplication app(argc, argv);

    QWidget window;
    window.setWindowTitle("Wolfie's Linux Toolbox");
    window.resize(600, 600);
    window.show();

    return app.exec();
}