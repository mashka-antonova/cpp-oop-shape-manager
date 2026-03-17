#ifndef INPUT_HANDLER_H
#define INPUT_HANDLER_H

#include <memory>
#include <string>
#include <vector>
#include "shape.h"
#include "geometry_utils.h"

class CircleFactory;
class RectangleFactory;
class TriangleFactory;
class PolygonFactory;

class InputHandler {
public:
    std::unique_ptr<Shape> input(CircleFactory* factory);
    std::unique_ptr<Shape> input(RectangleFactory* factory);
    std::unique_ptr<Shape> input(TriangleFactory* factory);
    std::unique_ptr<Shape> input(PolygonFactory* factory);
};

#endif
