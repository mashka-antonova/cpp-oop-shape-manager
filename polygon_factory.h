#ifndef POLYGON_FACTORY_H
#define POLYGON_FACTORY_H

#include "shape_factory.h"
#include "geometry_utils.h"
#include <vector>

class InputHandler;

class PolygonFactory : public ShapeFactory {
public:
    explicit PolygonFactory(InputHandler* handler);

    std::unique_ptr<Shape> create() override;

    std::unique_ptr<Shape> create(std::string name, std::vector<Point> peaks);

private:
    InputHandler* inputHandler;
};

#endif
