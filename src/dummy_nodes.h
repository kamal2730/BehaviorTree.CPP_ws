#pragma once
#include "behaviortree_cpp/bt_factory.h"
#include <iostream>

namespace DummyNodes {

// Example ApproachObject node
class ApproachObject : public BT::SyncActionNode
{
public:
    ApproachObject(const std::string& name, const BT::NodeConfiguration& config)
        : BT::SyncActionNode(name, config) {}

    BT::NodeStatus tick() override
    {
        std::cout << "ApproachObject: approach_object" << std::endl;
        return BT::NodeStatus::SUCCESS;
    }

    static BT::PortsList providedPorts() { return {}; }
};

// Example battery check
inline BT::NodeStatus CheckBattery() 
{
    std::cout << "[ Battery: OK ]" << std::endl;
    return BT::NodeStatus::SUCCESS;
}

// Gripper interface
class GripperInterface
{
public:
    BT::NodeStatus open() 
    {
        std::cout << "GripperInterface::open" << std::endl;
        return BT::NodeStatus::SUCCESS;
    }
    BT::NodeStatus close() 
    {
        std::cout << "GripperInterface::close" << std::endl;
        return BT::NodeStatus::SUCCESS;
    }
};

} // namespace DummyNodes
