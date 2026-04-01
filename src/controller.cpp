//
// Created by guanlin on 26-4-1.
//

#include "ros_controller_template/controller.h"
#include <pluginlib/class_list_macros.hpp>

namespace ros_controller_template
{
bool TemplateController::init(hardware_interface::RobotHW* robot_hw, ros::NodeHandle& root_nh,
                              ros::NodeHandle& controller_nh)
{
  // Initialize Handle
  auto* effortJointInterface = robot_hw->get<hardware_interface::EffortJointInterface>();
  //  std::vector<std::string> jointNames{ "joint1", "joint2", "joint3" };
  //  for (const auto& joint_name : jointNames)
  //    effortJointHandles_.push_back(effortJointInterface->getHandle(joint_name));

  return true;
}

void TemplateController::update(const ros::Time& time, const ros::Duration& period)
{
}
}  // namespace ros_controller_template

PLUGINLIB_EXPORT_CLASS(ros_controller_template::TemplateController, controller_interface::ControllerBase)
