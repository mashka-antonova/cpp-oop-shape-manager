#ifndef CIRCLE_FACTORY_H
#define CIRCLE_FACTORY_H

#include "shape_factory.h"
#include "geometry_utils.h"
#include <memory>
#include <string>

class InputHandler;

class CircleFactory : public ShapeFactory {
public:
    explicit CircleFactory(InputHandler* handler);

    std::unique_ptr<Shape> create() override;

    std::unique_ptr<Shape> create(std::string name, Point center, double radius);

private:
    InputHandler* inputHandler;
};

#endif // CIRCLE_FACTORY_H
