#ifndef _BLE_INTERFACE_APP_CALLBACKS_H_
#define _BLE_INTERFACE_APP_CALLBACKS_H_

// This class provides callback functions for the application code.

#include "Common.h"
#include <stdexcept>

class BleIntAppCallbacks {
public:
    virtual ~BleIntAppCallbacks() = default;

    virtual void StartAdvResp(uint8_t isSuccess) {
        (void)isSuccess;
        throw std::runtime_error("BleIntAppCallbacks::StartAdvResp called without derived implementation.");
    }
    virtual void WriteAttributeResp(uint8_t isSuccess) {
        (void)isSuccess;
        throw std::runtime_error("BleIntAppCallbacks::WriteAttributeResp called without derived implementation.");
    }
};
#endif