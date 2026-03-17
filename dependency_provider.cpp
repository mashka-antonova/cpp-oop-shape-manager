#include "dependency_provider.h"
#include "circle_factory.h"
#include "rectangle_factory.h"
#include "triangle_factory.h"
#include "polygon_factory.h"
#include "circle.h"
#include "triangle.h"
#include "rectangle.h"
#include "polygon.h"


DependencyProvider::DependencyProvider() {
    inputHandler = std::make_unique<InputHandler>();

    initFactories();

    shapeManager = createShapeManager();
    shapeCreator = createShapeCreator();
}

void DependencyProvider::initFactories() {
    factories[std::type_index(typeid(Circle))] = std::make_unique<CircleFactory>(inputHandler.get());
    factories[std::type_index(typeid(Rectangle))] = std::make_unique<RectangleFactory>(inputHandler.get());
    factories[std::type_index(typeid(Triangle))] = std::make_unique<TriangleFactory>(inputHandler.get());
    factories[std::type_index(typeid(Polygon))] = std::make_unique<PolygonFactory>(inputHandler.get());
}

Application DependencyProvider::createApplication() {
    return Application(std::move(shapeManager), std::move(shapeCreator));
}

std::unique_ptr<ShapeManager> DependencyProvider::createShapeManager() {
    return std::make_unique<ShapeManager>();
}

std::unique_ptr<ShapeCreator> DependencyProvider::createShapeCreator() {
    std::map<std::type_index, ShapeFactory*> ptrMap;
    for (auto& [type, factory] : factories)
        ptrMap[type] = factory.get();
    return std::make_unique<ShapeCreator>(std::move(ptrMap));
}

void DependencyProvider::clean() {
    factories.clear();
}
