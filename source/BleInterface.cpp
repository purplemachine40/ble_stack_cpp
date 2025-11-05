// File Description: Function implementations for the class BleInterface.

#include "BleInterface.h"
#include <iostream>

BleInterface& BleInterface::instance() {
   static BleInterface singleton;
   return singleton;
}

BleInterface::~BleInterface() {
   std::cout << "BleInterface destroyed.\n";
}

void BleInterface::StartAdv(void) {
   if(instance().m_pkt_trans) {
      instance().m_pkt_trans->StartAdv();
   }
}

void BleInterface::WriteBleAttribute(TS_BLE_ATTRIBUTE_DATA *pAttrData) {
    if(instance().m_pkt_trans) {
      instance().m_pkt_trans->WriteAttribute(pAttrData);
    }
}

void BleInterface::PostBleResp(TE_PACKET_TRANSLATOR_RESP_ID respId, uint8_t isSuccess)
{
   if(instance().m_app == nullptr) {
      return;
   }

   switch(respId)
   {
      case ptri_START_ADV:
      {
         instance().m_app->StartAdvResp(isSuccess);
      }
      break;
      case ptri_WRITE_ATTRIBUTE:
      {
         instance().m_app->WriteAttributeResp(isSuccess);
      }
      break;
      default:
      {
         // Intentionally left blank.
      }
   }
}
