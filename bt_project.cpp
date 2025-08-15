#include <behaviortree_cpp/bt_factory.h>
#include "actions.h"

int main()
{
    BT::BehaviorTreeFactory factory;

    // Register actions
    factory.registerNodeType<NavigateTo>("NavigateTo");
    factory.registerNodeType<CheckDoorIsOpen>("CheckDoorIsOpen");
    factory.registerNodeType<OpenDoor>("OpenDoor");
    factory.registerNodeType<EnterRoom>("EnterRoom");
    // factory.registerNodeType<OpenFridge>("OpenFridge");
    factory.registerNodeType<FindApple>("FindApple");
    factory.registerNodeType<PickApple>("PickApple");
    factory.registerNodeType<CloseDoor>("CloseDoor");
    factory.registerNodeType<ExitRoom>("ExitRoom");

    // Load the XML tree
    auto tree = factory.createTreeFromFile("../tree.xml");

    // This will tick until the root returns SUCCESS or FAILURE
    tree.tickWhileRunning();

    return 0;
}
