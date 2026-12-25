// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140A37ED0;
struct Object_140A37ED0
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};

extern int g_0000000149E9203C;   // 0x0000000149E9203C
void* sub_000000014090D900(void*);   // 0x000000014090D900
void sub_000000014090D950(void*, void*);   // 0x000000014090D950
void sub_0000000140A3DAA0(void*, void*);   // 0x0000000140A3DAA0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140A37ED0
void sub_0000000140A37ED0(void* hRoom)
{
#line 425 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(hRoom);
    if (!hRoom)
        return;
    Object_140A37ED0* ptCol = (Object_140A37ED0*)sub_000000014090D900(hRoom);
#line 432 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Collisn\\Collisn.cpp"
    D2_ASSERT(ptCol);
    if (!ptCol)
        return;
    g_0000000149E9203C -= ptCol->n28;
    void* pLocal1 = sub_0000000141A00380();
    sub_0000000140A3DAA0(pLocal1, ptCol);
    sub_000000014090D950(hRoom, nullptr);
}
