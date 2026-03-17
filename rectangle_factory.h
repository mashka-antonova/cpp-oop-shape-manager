#ifndef RECTANGLE_FACTORY_H
#define RECTANGLE_FACTORY_H

#include "shape_factory.h"
#include "geometry_utils.h"

class InputHandler;

class RectangleFactory : public ShapeFactory {
public:
    explicit RectangleFactory(InputHandler* handler);

    std::unique_ptr<Shape> create() override;

    std::unique_ptr<Shape> create(std::string name, Point leftTop, Point rightBottom);

private:
    InputHandler* inputHandler;
};

#endif
