// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdarg>

void LogWrite(void*, int, void*, int, void*, ...);   // 0x00000001437D6450
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A1DE00
void sub_0000000140A1DE00(void* pArg1, void* pArg2, ...)
{
    va_list pLocal1;
    va_start(pLocal1, pArg2);
    LogWrite((void*)"Desecrate", 4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Levels\\DesecratedZones.cpp", 374, pArg2, pLocal1);
    va_end(pLocal1);
}
