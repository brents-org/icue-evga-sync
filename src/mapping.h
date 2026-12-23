#pragma once

#include <string>
#include <vector>

#include "evga_v3.h"

namespace mapping {

enum DeviceType : unsigned {
    kKeyboard = 0x0001,
    kMouse = 0x0002,
    kMousemat = 0x0004,
    kHeadset = 0x0008,
    kHeadsetStand = 0x0010,
    kFanLedController = 0x0020,
    kLedController = 0x0040,
    kMemoryModule = 0x0080,
    kCooler = 0x0100,
    kMotherboard = 0x0200,
    kGraphicsCard = 0x0400,
    kTouchbar = 0x0800,
    kGameController = 0x1000,
};

struct Device {
    std::string id;
    std::string model;
    unsigned type = 0;
    int ledCount = 0;
};

const char* TypeName(unsigned type);
bool TypeFromName(const std::string& name, unsigned& type);

int PickDevice(const std::vector<Device>& devices, const std::string& selector);

bool ParseLedSpec(const std::string& spec, int ledCount, int zoneOrdinal, int zoneTotal, std::vector<int>& out,
                  std::string& err);

evga::Rgb Blend(const std::vector<evga::Rgb>& colors, const std::vector<int>& indices);

}
