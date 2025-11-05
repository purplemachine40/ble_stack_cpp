#ifndef _NORDIC_PACKET_TRANSLATOR_H_
#define _NORDIC_PACKET_TRANSLATOR_H_

// This class receives command requests and sends them via (fictional) Nordic protocol.

#include "BleIntPktTransCallbacks.h"

// Typedefs, enums and structure definitions

typedef struct _TS_NORDIC_PT_SETUP
{
    uint32_t (*pSendBytes)(uint8_t *pBuf, uint32_t numBytes);
    uint32_t (*pGetBytes)(uint8_t *pBuf, uint32_t numBytes);
}TS_NORDIC_PT_SETUP;

class NordicPacketTranslator : public BleIntPktTransCallbacks {
public:
    explicit NordicPacketTranslator(const TS_NORDIC_PT_SETUP& setup) : nordicPtSetup(setup) {};
    ~NordicPacketTranslator();
    void UpdateNordicPacketTranslator(void);
    void StartAdv(void) override;
    void WriteAttribute(TS_BLE_ATTRIBUTE_DATA *pAttrData) override;
private:
    TS_NORDIC_PT_SETUP nordicPtSetup;
};

#endif