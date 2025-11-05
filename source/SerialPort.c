/*
   File Description:
*/

#include "Common.h"

#include "SerialPort.h"
#include <string.h>

/*Local Defines*/

#define SIZE_INPUT_BUFFER 24

/*Typedefs, enums and structures*/

/*Static variables*/

char inputBuf[SIZE_INPUT_BUFFER];

/*Static function prototypes*/

/*Functions*/

/**
 * @brief - Sends bytes out of the serial port.
 * @param *pBuf - Pointer to data buffer to send.
 * @param numBytes - Number of bytes in pBuf.
 * @return uint32_t - Number of bytes sent.
 */
uint32_t SerialPortSendBytes(uint8_t *pBuf, uint32_t numBytes)
{
   inputBuf[0] = pBuf[0];
   return numBytes;
}/*END FUNCTION SerialPortSendBytes()*/


/**
 * @brief - Returns bytes received from the serial port.
 * @param *pBuf - Pointer to the buffer to receive the bytes.
 * @param numBytes - Max number of bytes to copy to pBuf.
 * @return uint32_t - Number of bytes copied to pBuf.
 */
uint32_t SerialPortGetBytes(uint8_t *pBuf, uint32_t numBytes)
{
   (void)numBytes;
   /*If there are received bytes, provide them.*/

   if(inputBuf[0] != 0)
   {
      pBuf[0] = inputBuf[0];
      inputBuf[0] = 0;
      return 1;
   }

   return 0;
}/*END FUNCTION SerialPortGetBytes()*/
