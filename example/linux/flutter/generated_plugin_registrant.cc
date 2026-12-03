//
//  Generated file. Do not edit.
//

// clang-format off

#include "generated_plugin_registrant.h"

#include <sprintcamera/sprintcamera_plugin.h>
#include <sprintfacedetection/sprintfacedetection_plugin.h>
#include <sprintliveness/sprintliveness_plugin.h>
#include <sprintocr/sprint_ocr_plugin.h>
#include <sprint_check/sprint_check_plugin.h>

void fl_register_plugins(FlPluginRegistry* registry) {
  g_autoptr(FlPluginRegistrar) sprintcamera_registrar =
      fl_plugin_registry_get_registrar_for_plugin(registry, "SprintcameraPlugin");
  sprintcamera_plugin_register_with_registrar(sprintcamera_registrar);
  g_autoptr(FlPluginRegistrar) sprintfacedetection_registrar =
      fl_plugin_registry_get_registrar_for_plugin(registry, "SprintfacedetectionPlugin");
  sprintfacedetection_plugin_register_with_registrar(sprintfacedetection_registrar);
  g_autoptr(FlPluginRegistrar) sprintliveness_registrar =
      fl_plugin_registry_get_registrar_for_plugin(registry, "SprintlivenessPlugin");
  sprintliveness_plugin_register_with_registrar(sprintliveness_registrar);
  g_autoptr(FlPluginRegistrar) sprintocr_registrar =
      fl_plugin_registry_get_registrar_for_plugin(registry, "SprintOcrPlugin");
  sprint_ocr_plugin_register_with_registrar(sprintocr_registrar);
  g_autoptr(FlPluginRegistrar) sprint_check_registrar =
      fl_plugin_registry_get_registrar_for_plugin(registry, "SprintCheckPlugin");
  sprint_check_plugin_register_with_registrar(sprint_check_registrar);
}
