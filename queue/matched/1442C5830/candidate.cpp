// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1442C5830;
struct Object_1442C5830
{
    char _unk0x00[0x40];
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    char _unk0x50[0x20];
    unsigned short n70;                     // 0x70
    unsigned short n72;                     // 0x72
    char _unk0x74[0xC];
};

// 0x00000001442C5830
void sub_00000001442C5830(Object_1442C5830* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        Object_1442C5830* pLocal2 = &pArg1[nLocal1];
        memset(pLocal2->p40, 0, (unsigned long long)(unsigned int)pLocal2->n70);
        memset(pLocal2->p48, 0, (unsigned long long)(unsigned int)pLocal2->n72);
    }
}
