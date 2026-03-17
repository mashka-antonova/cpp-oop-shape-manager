#include "rectangle_factory.h"
#include "rectangle.h"
#include "input_handler.h"

RectangleFactory::RectangleFactory(InputHandler* handler) : inputHandler(handler) {}

std::unique_ptr<Shape> RectangleFactory::create() {
    return inputHandler->input(this);
}

std::unique_ptr<Shape> RectangleFactory::create(std::string name, Point leftTop, Point rightBottom) {
    return std::make_unique<Rectangle>(name, leftTop, rightBottom);
}
