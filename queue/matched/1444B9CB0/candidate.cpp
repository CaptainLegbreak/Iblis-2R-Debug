// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1444B9CB0;
struct Object_1444B9CB0_1;
struct Object_1444B9CB0_1
{
    char _unk0x00[0x310];
    unsigned char n310;                     // 0x310
};
struct Object_1444B9CB0
{
    char _unk0x00[0x14158];
    unsigned char n14158;                   // 0x14158
};

// 0x00000001444B9CB0
void* sub_00000001444B9CB0(Object_1444B9CB0* pArg1, Object_1444B9CB0_1* pArg2)
{
    return memcpy(&pArg1->n14158, (const void*)(&pArg2->n310), 16);
}
