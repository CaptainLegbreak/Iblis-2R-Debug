// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439EC1A0;
struct Object_1439EC1A0_1;
struct Object_1439EC1A0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
};
struct Object_1439EC1A0
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0xF];
};

// 0x00000001439EC1A0
void sub_00000001439EC1A0(Object_1439EC1A0* pArg1, Object_1439EC1A0_1* pArg2, Object_1439EC1A0* pArg3)
{
    Object_1439EC1A0* pLocal1 = pArg1;
    Object_1439EC1A0_1* pLocal2 = pArg2;
    Object_1439EC1A0* pLocal3 = pArg3;
    do
    {
        memcpy(pLocal1, (const void*)pLocal2, 16);
        memcpy(&pLocal1->n10, (const void*)(&pLocal2->n10), 16);
        ++pLocal1;
        ++pLocal2;
    } while (pLocal1 < pLocal3);
}
