#ifndef _BLE_INTERFACE_HWD_CALLBACKS_H_
#define _BLE_INTERFACE_HWD_CALLBACKS_H_

// This class provides callback functions for the BLE packet translation layer.

#include "Common.h"
#include <stdexcept>

// Typedefs, enums and structure definitions

typedef enum _TE_PACKET_TRANSLATOR_RESP_ID
{
    ptri_START_ADV,
    ptri_WRITE_ATTRIBUTE,
    ptri_TOTAL_PT_RESPONSE_IDS
}TE_PACKET_TRANSLATOR_RESP_ID;

typedef struct _TS_BLE_ATTRIBUTE_DATA
{
    uint8_t *pData;
    uint16_t startPos;
    uint16_t dataLen;
    uint16_t connectionHandle;
    uint16_t attributeHandle;
}TS_BLE_ATTRIBUTE_DATA;


class BleIntPktTransCallbacks {
public:
    virtual ~BleIntPktTransCallbacks() = default;

    virtual void StartAdv(void) {
        throw std::runtime_error("BleIntPktTransCallbacks::StartAdv called without derived implementation.");
    }
    virtual void WriteAttribute(TS_BLE_ATTRIBUTE_DATA *pAttrData) {
        (void)pAttrData;
        throw std::runtime_error("BleIntPktTransCallbacks::WriteAttribute called without derived implementation.");
    }
};
#endif