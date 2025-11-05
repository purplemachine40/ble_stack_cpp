// This file contains the 'main' function. Program execution begins and ends there.

#include "Common.h"
#include "Application.h"
#include "BleInterface.h"
#include "NordicPacketTranslator.h"
#include <iostream>
extern"C" {
    #include "SerialPort.h"
}

int main()
{
    char choice = 0;
    TS_NORDIC_PT_SETUP ptSetup;
    ptSetup.pSendBytes = SerialPortSendBytes;
    ptSetup.pGetBytes = SerialPortGetBytes;
    NordicPacketTranslator nordicPktTrans(ptSetup);
    Application app;

    auto& bleInterface = BleInterface::instance();

    bleInterface.SetBlePktTransCallbacks(&nordicPktTrans);
    bleInterface.SetBleAppCallbacks(&app);


    do {
        std::cout << "Enter 'A' to advertise, 'W' to write a characteristic or 'Q to quit: ";
        std::cin >> choice;
        choice = (char) toupper(choice);

        switch(choice) {
            case 'A':
            case 'W':
                app.UpdateApplication(choice);
                break;
            case 'Q':
                std::cout << "\nExiting";
                break;
            default:
                std::cout << "\nInvalid input.";
                break;
        }
        std::cout << "\n";
        nordicPktTrans.UpdateNordicPacketTranslator();
    }while(choice != 'Q');

    std::cout << "Goodbye.\n";
}
