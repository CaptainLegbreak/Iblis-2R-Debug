// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_143ECD620;
struct Object_143ECD620
{
    char _unk0x00[0x360];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                     // 0x400
};

extern char g_00000001489B0ECF[];   // 0x00000001489B0ECF
void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_000000014162A850(void*, void*, void*);   // 0x000000014162A850
void* sub_000000014168F890(void*, void*);   // 0x000000014168F890

// 0x0000000143ECD620
void* sub_0000000143ECD620(Object_143ECD620* pArg1, void* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 0:
        sub_000000014168F890(pArg2, &pArg1->n360);
        return pArg2;
    case 1:
        sub_000000014168F890(pArg2, &pArg1->n400);
        return pArg2;
    case 2:
        sub_000000014168F890(pArg2, &pArg1->n3B0);
        return pArg2;
    }
#line 419 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\Widgets\\ChroniclePanel.cpp"
    D2_ASSERT(false);
    unsigned char nLocal1;
    sub_000000014162A850(pArg2, g_00000001489B0ECF, sub_0000000140335370(&nLocal1));
    return pArg2;
}
