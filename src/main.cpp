#include "behaviortree_cpp/bt_factory.h"
#include "dummy_nodes.h"

using namespace DummyNodes;

int main()
{
    BT::BehaviorTreeFactory factory;

    factory.registerNodeType<ApproachObject>("ApproachObject");
    factory.registerSimpleCondition("CheckBattery", [&](BT::TreeNode&) { return CheckBattery(); });

    GripperInterface gripper;
    factory.registerSimpleAction("OpenGripper", [&](BT::TreeNode&){ return gripper.open(); });
    factory.registerSimpleAction("CloseGripper", [&](BT::TreeNode&){ return gripper.close(); });

    auto tree = factory.createTreeFromFile("/home/rm/btcpp_ws/my_tree.xml");


    tree.tickWhileRunning();

    return 0;
}
