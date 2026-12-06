#include <QApplication>
#include <QIcon>
#include "MainWindow.h"

int main(int argc, char *argv[]) {
    QApplication app(argc, argv);
    app.setApplicationName("FORGE");
    app.setApplicationVersion("1.0.0");
    app.setWindowIcon(QIcon(":/forge_icon.png"));

    forge::gui::MainWindow window;
    window.show();

    return app.exec();
}
