// File Description: Function implementations for the class NordicPacketTranslator.

#include "BleInterface.h"
#include <iostream>
#include "NordicPacketTranslator.h"

#define SIZE_NORDIC_RCV_BUF 64

NordicPacketTranslator::~NordicPacketTranslator() {
   std::cout << "NordicPacketTranslator destroyed.\n";
}

void NordicPacketTranslator::UpdateNordicPacketTranslator(void) {
   uint8_t rcvBuf[SIZE_NORDIC_RCV_BUF];
   uint32_t bytesRcvd;
   uint8_t respSuccess = TRUE;

   bytesRcvd = nordicPtSetup.pGetBytes(rcvBuf, SIZE_NORDIC_RCV_BUF);

   if(bytesRcvd)
   {
      if(rcvBuf[0] == 'A') {
         BleInterface::instance().PostBleResp(ptri_START_ADV, respSuccess);
      }

      if(rcvBuf[0] == 'W') {
         BleInterface::instance().PostBleResp(ptri_WRITE_ATTRIBUTE, respSuccess);
      }
   }
}

void NordicPacketTranslator::StartAdv(void) {
   uint8_t startAdvCmd[] = "A";
   std::cout << "Sending Start Advertising command.\n";
   nordicPtSetup.pSendBytes(startAdvCmd, 1);
}

void NordicPacketTranslator::WriteAttribute(TS_BLE_ATTRIBUTE_DATA *pAttrData) {
   (void)pAttrData;
   uint8_t writeAttrCmd[] = "W";
   std::cout << "Sending Write Attribute command.\n";
   nordicPtSetup.pSendBytes(writeAttrCmd, 1);
}
