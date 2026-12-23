#pragma once

#include <string>

#include "evga_v3.h"

struct ZoneConfig {
    int enabled = -1;
    std::string device;
    std::string leds = "auto";
};

struct Config {
    int fps = 20;
    int brightness = 255;
    bool restore = true;
    ZoneConfig zones[evga::kZoneCount];
};

std::wstring DataDir();
std::wstring ConfigPath();

Config LoadConfig(const std::wstring& path);
