#ifndef _BLE_INTERFACE_H_
#define _BLE_INTERFACE_H_

// This class is the interface between the application code and BLE command protocol layer.

#include "BleIntAppCallbacks.h"
#include "BleIntPktTransCallbacks.h"

class BleInterface {
public:
    // Prevent copying (singleton-like behavior).
    BleInterface(const BleInterface&) = delete;
    BleInterface& operator=(const BleInterface&) = delete;
    BleInterface(BleInterface&&) = delete;
    BleInterface& operator=(BleInterface&&) = delete;

    // Get the singleton-like instance;
    static BleInterface& instance();

    // Application callbacks
    void SetBleAppCallbacks(BleIntAppCallbacks* appCb) { m_app = appCb; }

    // Packet Translator callbacks
    void SetBlePktTransCallbacks(BleIntPktTransCallbacks* pktTransCb) { m_pkt_trans = pktTransCb; }

    // Public API
    void StartAdv(void);
    void WriteBleAttribute(TS_BLE_ATTRIBUTE_DATA *pAttrData);
    void PostBleResp(TE_PACKET_TRANSLATOR_RESP_ID respId, uint8_t isSuccess);
private:
    BleInterface() = default;
    ~BleInterface();
    BleIntAppCallbacks* m_app = nullptr;
    BleIntPktTransCallbacks* m_pkt_trans = nullptr;
};
#endif