// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1436D8680;
struct Object_1436D8680_1;
struct Object_1436D8680_1
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
    char _unk0x05[0xF];
};
struct Object_1436D8680
{
    char _unk0x00[0x80];
    Object_1436D8680_1 at80[1];             // 0x80
    char _unk0x94[0x1CC];
    int n260;                               // 0x260
};

// 0x00000001436D8680
int sub_00000001436D8680(long long nArg1, int nArg2, Object_1436D8680* pArg3)
{
    if (pArg3->n260 < 24)
    {
        Object_1436D8680_1* pLocal1 = &pArg3->at80[pArg3->n260];
        pLocal1->n00 = 28;
        memcpy(&pLocal1->n04, (const void*)(nArg1 + (long long)nArg2), 16);
        ++pArg3->n260;
    }
    return 0;
}
