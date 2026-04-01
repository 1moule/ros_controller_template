//
// Created by guanlin on 26-4-1.
//

#pragma once

#include <controller_interface/multi_interface_controller.h>
#include <hardware_interface/joint_command_interface.h>

namespace ros_controller_template
{
class TemplateController
  : public controller_interface::MultiInterfaceController<hardware_interface::EffortJointInterface>
{
public:
  TemplateController() = default;
  bool init(hardware_interface::RobotHW* robot_hw, ros::NodeHandle& root_nh, ros::NodeHandle& controller_nh) override;
  void update(const ros::Time& time, const ros::Duration& period) override;

private:
  std::vector<hardware_interface::JointHandle> effortJointHandles_;
};
}  // namespace ros_controller_template
