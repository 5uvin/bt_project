#pragma once

#include <behaviortree_cpp/bt_factory.h>
#include <iostream>

using namespace BT;

// Base template for our dummy actions
class DummyAction : public SyncActionNode {
public:
    DummyAction(const std::string& name, const NodeConfiguration& config)
        : SyncActionNode(name, config) {}

    static PortsList providedPorts() { return {}; }
};

// Actions
class NavigateTo : public DummyAction {
public:
    using DummyAction::DummyAction;

    static PortsList providedPorts() {
        return { InputPort<std::string>("location") };
    }

    NodeStatus tick() override {
        auto res = getInput<std::string>("location");

        if (!res) {
            throw BT::RuntimeError("Missing required input [location]: ", res.error());
        }

        std::string loc = res.value();

        std::cout << "Navigating to the " << loc << " door..." << std::endl;
        return NodeStatus::SUCCESS;
    }
};

class CheckDoorIsOpen : public DummyAction {
public:
    using DummyAction::DummyAction;
    
    static PortsList providedPorts() {
        return { InputPort<bool>("door_open") };
    }

    NodeStatus tick() override {
        auto res = getInput<bool>("door_open");
        if (!res) {
            throw BT::RuntimeError("Missing required input [door_open]: ", res.error());
        }
        bool door_open = res.value();
        if (!door_open) {
            std::cout << "Door is closed." << std::endl;
            return NodeStatus::FAILURE;
            setOutput("door_open", true);
        } else {
            std::cout << "Door is already open." << std::endl;
            return NodeStatus::SUCCESS;
        }

    }
};


class OpenDoor : public DummyAction {
public:
    using DummyAction::DummyAction;
    NodeStatus tick() override {
        std::cout << "Opening Door" << std::endl;
        return NodeStatus::SUCCESS;
    }
};

class EnterRoom : public DummyAction {
public:
    using DummyAction::DummyAction;
    NodeStatus tick() override {
        std::cout << "Entering the room..." << std::endl;
        return NodeStatus::SUCCESS;
    }
};


class FindApple : public DummyAction {
public:
    using DummyAction::DummyAction;
    NodeStatus tick() override {
        std::cout << "Looking for the apple..." << std::endl;
        return NodeStatus::SUCCESS;
    }
};

class PickApple : public DummyAction {
public:
    using DummyAction::DummyAction;
    NodeStatus tick() override {
        std::cout << "Picking the apple..." << std::endl;
        return NodeStatus::SUCCESS;
    }
};

class CloseDoor : public DummyAction {
public:
    using DummyAction::DummyAction;
    NodeStatus tick() override {
        std::cout << "Closing the door..." << std::endl;
        return NodeStatus::SUCCESS;
    }
};

class ExitRoom : public DummyAction {
public:
    using DummyAction::DummyAction;
    NodeStatus tick() override {
        std::cout << "Exiting the room..." << std::endl;
        return NodeStatus::SUCCESS;
    }
};
