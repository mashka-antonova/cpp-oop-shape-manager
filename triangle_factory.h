#ifndef TRIANGLE_FACTORY_H
#define TRIANGLE_FACTORY_H

#include "shape_factory.h"
#include "geometry_utils.h"

class InputHandler;

class TriangleFactory : public ShapeFactory {
public:
    explicit TriangleFactory(InputHandler* handler);

    std::unique_ptr<Shape> create() override;

    std::unique_ptr<Shape> create(std::string name, Point p1, Point p2, Point p3);

private:
    InputHandler* inputHandler;
};

#endif
