// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_144474440;
struct Object_144474440_1;
struct Object_144474440_1
{
    int n00;                                // 0x00
    char _unk0x04[0x30];
    int n34;                                // 0x34
};
struct Object_144474440
{
    char _unk0x00[0x830];
    unsigned char n830;                     // 0x830
};

// 0x0000000144474440
void sub_0000000144474440(Object_144474440* pArg1)
{
    Object_144474440* pLocal1 = pArg1;
    Object_144474440_1* pLocal2 = (Object_144474440_1*)(&pArg1->n830);
    memset(pLocal1, 0, 0x830);
    memset(pLocal2, 0, 64);
    pLocal2->n00 = 0;
    pLocal2->n34 = 0x7FFFFFFF;
}
