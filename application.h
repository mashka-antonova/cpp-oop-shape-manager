#ifndef APPLICATION_H
#define APPLICATION_H

#include <map>
#include <functional>
#include <typeindex>
#include "shape_manager.h"
#include "menu_action.h"
#include "shape_creator.h"
#include "shape_type.h"

class Application {
public:
    Application(std::unique_ptr<ShapeManager> manager, std::unique_ptr<ShapeCreator> creator);
    void run();

private:
    std::unique_ptr<ShapeManager> shapeManager;
    std::unique_ptr<ShapeCreator> shapeCreator;

    std::map<ShapeType, std::type_index> menuToShapeType;
    std::map<MenuAction, std::function<void()>> actions;
    void initActions();
    void initTypes();

    void onExit();
    void onAddShape();
    void onPrintParameters();
    void onPrintPerimeters();
    void onPrintTotalPerimeter();
    void onSortShapes();
    void onRemoveByIndex();
    void onRemoveByBorder();
};

#endif // APPLICATION_H
