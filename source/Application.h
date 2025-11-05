#ifndef _APPLICATION_H_
#define _APPLICATION_H_

// This class can be used to initiate BLE commands and receives the command responses.

#include "Common.h"

#include "BleIntAppCallbacks.h"

class Application : public BleIntAppCallbacks {
public:
    ~Application();
    void UpdateApplication(char cmd);
    void StartAdvResp(uint8_t isSuccess) override;
    void WriteAttributeResp(uint8_t isSuccess) override;
private:
};
#endif