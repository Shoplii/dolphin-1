// Copyright 2021 Dolphin Emulator Project
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

#include <string>
#include <vector>

#include "InputCommon/ControllerInterface/CoreDevice.h"
#include "InputCommon/ControllerInterface/InputBackend.h"

namespace ciface::Android
{
struct TrackedGamepadInfo
{
  ciface::Core::DeviceQualifier qualifier;
  std::string name;
  int slot_id = 0;
  bool is_external = false;
};

std::unique_ptr<ciface::InputBackend> CreateInputBackend(ControllerInterface* controller_interface);

// Returns connected real gamepads (ghost HID devices like "Consumer Control" already filtered out).
// If any external gamepad is connected (dock mode), only external pads are returned.
// Otherwise (handheld mode), the built-in gamepad (e.g. Retroid Pocket 5) is returned.
std::vector<TrackedGamepadInfo> GetPreferredAutoPadGamepads();

}  // namespace ciface::Android
