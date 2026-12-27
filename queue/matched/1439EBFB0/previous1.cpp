// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1439EBFB0;
struct Object_1439EBFB0_1;
struct Object_1439EBFB0_1
{
    char _unk0x00[0x8];
};
struct Object_1439EBFB0
{
    char _unk0x00[0x8];
};

// 0x00000001439EBFB0
void sub_00000001439EBFB0(Object_1439EBFB0* pArg1, Object_1439EBFB0_1* pArg2, Object_1439EBFB0* pArg3)
{
    Object_1439EBFB0* pLocal1 = pArg1;
    Object_1439EBFB0_1* pLocal2 = pArg2;
    Object_1439EBFB0* pLocal3 = pArg3;
    do
    {
        memcpy(pLocal1, (const void*)pLocal2, 8);
        ++pLocal1;
        ++pLocal2;
    } while (pLocal1 < pLocal3);
}
