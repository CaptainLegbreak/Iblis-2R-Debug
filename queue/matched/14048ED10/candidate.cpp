// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "D2Common/CmnRand.h"

extern int g_00000001499557E8;   // 0x00000001499557E8
extern int g_00000001499557EC;   // 0x00000001499557EC
extern void* g_0000000149955C28;   // 0x0000000149955C28
extern unsigned char g_0000000149D59ED8[];   // 0x0000000149D59ED8
extern int g_0000000149D59EE0[];   // 0x0000000149D59EE0
extern int g_0000000149D5A2E0[];   // 0x0000000149D5A2E0
extern int g_0000000149D5A6E0[];   // 0x0000000149D5A6E0
extern unsigned char g_0000000149D5AAE0[];   // 0x0000000149D5AAE0

// 0x000000014048ED10
void sub_000000014048ED10(int nArg1, int nArg2)
{
    if (nArg2 != 0)
        g_0000000149D59EE0[nArg1] = (int)((void*)sub_0000000140490FC0((D2SeedStrc*)g_0000000149955C28, 8, (const char*)((void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\View.cpp"), 478)) + g_00000001499557E8 - 1;
    else
        g_0000000149D59EE0[nArg1] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C28, g_00000001499557E8);
    g_0000000149D5A2E0[nArg1] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C28, g_00000001499557EC);
    g_0000000149D5A6E0[nArg1] = -(sub_0000000140491090((D2SeedStrc*)g_0000000149955C28, 5) + 1);
    g_0000000149D5AAE0[nArg1] = sub_0000000140491090((D2SeedStrc*)g_0000000149955C28, 8);
    g_0000000149D5AAE0[nArg1] = g_0000000149D59ED8[(unsigned long long)(unsigned int)g_0000000149D5AAE0[nArg1]];
}
