#include "input_handler.h"
#include "console_io.h"
#include "circle_factory.h"
#include "rectangle_factory.h"
#include "triangle_factory.h"
#include "polygon_factory.h"
#include <format>

std::unique_ptr<Shape> InputHandler::input(CircleFactory* factory) {
    std::string name = ConsoleIO::readString("Enter circle name: ");
    Point center = ConsoleIO::readPoint("Center");
    double radius = ConsoleIO::readDouble("Radius: ");
    return factory->create(name, center, radius);
}

std::unique_ptr<Shape> InputHandler::input(RectangleFactory* factory) {
    std::string name = ConsoleIO::readString("Enter rectangle name: ");
    Point leftTop = ConsoleIO::readPoint("Top-left corner");
    Point rightBottom = ConsoleIO::readPoint("Bottom-right corner");
    return factory->create(name, leftTop, rightBottom);
}

std::unique_ptr<Shape> InputHandler::input(TriangleFactory* factory) {
    std::string name = ConsoleIO::readString("Enter triangle name: ");
    Point p1 = ConsoleIO::readPoint("Point 1");
    Point p2 = ConsoleIO::readPoint("Point 2");
    Point p3 = ConsoleIO::readPoint("Point 3");
    return factory->create(name, p1, p2, p3);
}

std::unique_ptr<Shape> InputHandler::input(PolygonFactory* factory) {
    std::string name = ConsoleIO::readString("Enter polygon name: ");
    int peaksCount = ConsoleIO::readInt("Enter peaks count (>= 3): ");

    std::vector<Point> peaks;
    for (int i = 0; i < peaksCount; ++i) {
        peaks.push_back(ConsoleIO::readPoint(std::format("Peak {}", i + 1)));
    }
    return factory->create(name, std::move(peaks));
}
