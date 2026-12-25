// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143828580;
struct Object_143828580_1;
struct Object_143828580_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_143828580
{
    char _unk0x00[0x210];
    unsigned char n210;                     // 0x210
};

// 0x0000000143828580
void* sub_0000000143828580(Object_143828580_1* pArg1, Object_143828580* pArg2)
{
    return memcpy(&pArg2->n210, (const void*)(&pArg1->n04), 16);
}
