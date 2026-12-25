// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444B9C70;
struct Object_1444B9C70_1;
struct Object_1444B9C70_1
{
    char _unk0x00[0x14158];
    unsigned char n14158;                   // 0x14158
};
struct Object_1444B9C70
{
    char _unk0x00[0x310];
    unsigned char n310;                     // 0x310
};

// 0x00000001444B9C70
void* sub_00000001444B9C70(Object_1444B9C70_1* pArg1, Object_1444B9C70* pArg2)
{
    return memcpy(&pArg2->n310, (const void*)(&pArg1->n14158), 16);
}
