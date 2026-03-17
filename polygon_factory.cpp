#include "polygon_factory.h"
#include "polygon.h"
#include "input_handler.h"

PolygonFactory::PolygonFactory(InputHandler* handler) : inputHandler(handler) {}

std::unique_ptr<Shape> PolygonFactory::create() {
    return inputHandler->input(this);
}

std::unique_ptr<Shape> PolygonFactory::create(std::string name, std::vector<Point> peaks) {
    return std::make_unique<Polygon>(name, std::move(peaks));
}
