// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436A0A00;
struct Object_1436A0A00_1;
struct Object_1436A0A00_2;
struct Object_1436A0A00_2
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};
struct Object_1436A0A00_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};
struct Object_1436A0A00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
};

extern char g_0000000149ADE390[];   // 0x0000000149ADE390
extern char g_0000000149ADE398[];   // 0x0000000149ADE398
extern char g_0000000149ADE3A0[];   // 0x0000000149ADE3A0
void sub_00000001436A0350(void*, int, int);   // 0x00000001436A0350
void sub_00000001436A0380(void*, void*);   // 0x00000001436A0380
int sub_00000001436A03B0(void*, void*);   // 0x00000001436A03B0
int sub_00000001437FC8F0(void*, int, void*, int);   // 0x00000001437FC8F0
void* sub_00000001437FE150();   // 0x00000001437FE150

// 0x00000001436A0A00
int sub_00000001436A0A00(void* pArg1, Object_1436A0A00_1* pArg2)
{
    Object_1436A0A00* pLocal1 = (Object_1436A0A00*)(&pArg2->n10);
    Object_1436A0A00_2* pLocal2 = (Object_1436A0A00_2*)(&pLocal1->n08);
    if (!pArg2->p08)
        return 23;
    pLocal2->p30 = (void*)sub_00000001436A0350;
    pLocal2->p38 = (void*)sub_00000001436A0380;
    if (strcmp((const char*)sub_00000001437FE150(), g_0000000149ADE390) >= 0)
    {
        if (sub_00000001437FC8F0(pLocal2, 47, g_0000000149ADE398, 88))
            return sub_00000001436A03B0(pArg1, pLocal2);
        pLocal1->n00 = 6;
    }
    else
    {
        if (sub_00000001437FC8F0(pLocal2, -15, g_0000000149ADE3A0, 88))
            return sub_00000001436A03B0(pArg1, pLocal2);
        pLocal1->n04 = 8;
        pLocal1->n00 = 1;
    }
    return 0;
}
