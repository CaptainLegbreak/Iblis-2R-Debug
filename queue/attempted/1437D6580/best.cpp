// Setter of the global 0x142888FB8, asserting the value. Written from the disassembly.
#include "D2Assert.h"

extern void* g_0000000149AF1088;   // 0x0000000149AF1088

// 0x00000001437D6580
void sub_00000001437D6580(void* pValue)
{
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\StormLog.cpp"
    D2_ASSERT(log != nullptr);
    g_0000000149AF1088 = pValue;
}
