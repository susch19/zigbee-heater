#pragma once

#include "custom_zigbee_types/schedule.hpp"
typedef enum {
  ESP_ZB_ZCL_ATTR_CUSTOM_RUNTIME_SECONDS_ID = 0x0000,
  ESP_ZB_ZCL_ATTR_CUSTOM_TEMPERATURE_SOURCE_ID = 0x0001,
  ESP_ZB_ZCL_ATTR_CUSTOM_CURRENT_SCHEDULE_ID = 0x0002,
  ESP_ZB_ZCL_ATTR_CUSTOM_WINDOW_STATE_ID = 0x0003,
  ESP_ZB_ZCL_ATTR_CUSTOM_TEMPERATURE_REMOTE_ID = 0x0004,
  ESP_ZB_ZCL_ATTR_CUSTOM_CURRENT_CONFIG_ID = 0x00ff,
  

} esp_zb_zcl_custom_attr_t;

typedef enum {
  ESP_ZB_ZCL_CLUSTER_ID_CUSTOM = 0xff00
} esp_zb_zcl_cluster_custom_id_t;


typedef enum {
    ESP_ZB_ZCL_CUSTOM_TEMPERATURE_SOURCE_NONE           = 0x00, //When no local sensor is available and no remote temp has been received
    ESP_ZB_ZCL_CUSTOM_TEMPERATURE_SOURCE_LOCAL          = 0x01, 
    ESP_ZB_ZCL_CUSTOM_TEMPERATURE_SOURCE_REMOTE         = 0x02,
    ESP_ZB_ZCL_CUSTOM_TEMPERATURE_SOURCE_REMOTE_MANUAL  = 0x03,
} esp_zb_zcl_custom_temperature_source_t;

typedef enum {
    ESP_ZB_ZCL_CUSTOM_WINDOW_CLOSED           = 0x00, 
    ESP_ZB_ZCL_CUSTOM_WINDOW_OPEN             = 0x01, 
} esp_zb_zcl_custom_window_state_t;

//This is not an official bit, therefore moved to last bit in enum
#define ESP_ZB_ZCL_THERMOSTAT_REMOTE_SENSING_LOCAL_TEMPERATURE_SENSED_BROKEN_BIT (1 << 7)

struct ESP_ZB_PACKED_STRUCT esp_zb_custom_weekly_schedule_header_t {
  uint8_t numberOfTransitions;
  thermostat_weekly_schedule_mode_for_seq_t mode;
};

struct ESP_ZB_PACKED_STRUCT esp_zb_custom_weekly_schedule_t {
  esp_zb_day_of_week_t dayOfWeekForSequence;
  uint16_t transition_time;
  int16_t tempSetPoint;
};

template<unsigned int count, typename THeader, typename TData>struct ESP_ZB_PACKED_STRUCT HeaderAndData {
    uint16_t size;
    THeader header;
    TData content[count];
};