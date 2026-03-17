#include "circle_factory.h"
#include "circle.h"
#include "input_handler.h"

CircleFactory::CircleFactory(InputHandler* handler) : inputHandler(handler) {}

std::unique_ptr<Shape> CircleFactory::create() {
    return inputHandler->input(this);
}

std::unique_ptr<Shape> CircleFactory::create(std::string name, Point center, double radius) {
    return std::make_unique<Circle>(name, center, radius);
}
