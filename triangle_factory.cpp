#include "triangle_factory.h"
#include "triangle.h"
#include "input_handler.h"

TriangleFactory::TriangleFactory(InputHandler* handler) : inputHandler(handler) {}

std::unique_ptr<Shape> TriangleFactory::create() {
    return inputHandler->input(this);
}

std::unique_ptr<Shape> TriangleFactory::create(std::string name, Point p1, Point p2, Point p3) {
    return std::make_unique<Triangle>(name, p1, p2, p3);
}
