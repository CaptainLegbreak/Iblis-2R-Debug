// Sets the program's log.
#include "D2Assert.h"

extern void* g_0000000149AF1088;   // 0x0000000149AF1088

// 0x00000001437D6580
void sub_00000001437D6580(void* log)
{
#line 24 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Storm\\Storm\\src\\StormLog.cpp"
    D2_ASSERT(log != nullptr);
    g_0000000149AF1088 = log;
}
