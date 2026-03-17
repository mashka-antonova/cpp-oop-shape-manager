#ifndef DEPENDENCY_PROVIDER_H
#define DEPENDENCY_PROVIDER_H

#include <map>
#include <memory>
#include "shape_factory.h"
#include "application.h"
#include "input_handler.h"
#include <typeindex>

class DependencyProvider {
public:
    DependencyProvider();
    Application createApplication();
    void clean();
private:
    void initFactories();

    std::unique_ptr<ShapeManager> createShapeManager();
    std::unique_ptr<ShapeCreator> createShapeCreator();
    std::unique_ptr<InputHandler> inputHandler;

    std::map<std::type_index, std::unique_ptr<ShapeFactory>> factories;

    std::unique_ptr<ShapeManager> shapeManager;
    std::unique_ptr<ShapeCreator> shapeCreator;
};
#endif
