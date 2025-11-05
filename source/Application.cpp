// File Description: Function implementations for the class Application.

#include "Common.h"

#include "Application.h"
#include "BleInterface.h"
#include <iostream>
#include <string.h>

Application::~Application() {
    std::cout << "Application destroyed\n";
}

void Application::UpdateApplication(char cmd) {

   if(cmd == 'A') {
      BleInterface::instance().StartAdv();
      return;
   }

   if(cmd == 'W') {
      TS_BLE_ATTRIBUTE_DATA attrData;
      memset(&attrData, 0, sizeof(attrData));
      BleInterface::instance().WriteBleAttribute(&attrData);
      return;
   }
}

void Application::StartAdvResp(uint8_t isSuccess) {

   // Received response from the Start Advertising command.

   if(isSuccess) {
      std::cout << "Advertising response received.\n";
   }
}

void Application::WriteAttributeResp(uint8_t isSuccess) {

   // Received response from the Write Attribute command.

   if(isSuccess) {
      std::cout << "Attribute Write response received.\n";
   }
}