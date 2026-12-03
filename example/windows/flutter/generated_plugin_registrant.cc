//
//  Generated file. Do not edit.
//

// clang-format off

#include "generated_plugin_registrant.h"

#include <permission_handler_windows/permission_handler_windows_plugin.h>
#include <sprintcamera/sprintcamera_plugin_c_api.h>
#include <sprintfacedetection/sprintfacedetection_plugin_c_api.h>
#include <sprintliveness/sprintliveness_plugin_c_api.h>
#include <sprintocr/sprint_ocr_plugin.h>
#include <sprint_check/sprint_check_plugin_c_api.h>

void RegisterPlugins(flutter::PluginRegistry* registry) {
  PermissionHandlerWindowsPluginRegisterWithRegistrar(
      registry->GetRegistrarForPlugin("PermissionHandlerWindowsPlugin"));
  SprintcameraPluginCApiRegisterWithRegistrar(
      registry->GetRegistrarForPlugin("SprintcameraPluginCApi"));
  SprintfacedetectionPluginCApiRegisterWithRegistrar(
      registry->GetRegistrarForPlugin("SprintfacedetectionPluginCApi"));
  SprintlivenessPluginCApiRegisterWithRegistrar(
      registry->GetRegistrarForPlugin("SprintlivenessPluginCApi"));
  SprintOcrPluginRegisterWithRegistrar(
      registry->GetRegistrarForPlugin("SprintOcrPlugin"));
  SprintCheckPluginCApiRegisterWithRegistrar(
      registry->GetRegistrarForPlugin("SprintCheckPluginCApi"));
}
