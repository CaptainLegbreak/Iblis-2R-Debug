// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143849780;
struct Object_143849780_1;
struct Object_143849780_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143849780
{
    unsigned char n00;                      // 0x00
};

// 0x0000000143849780
void* sub_0000000143849780(Object_143849780* pArg1, Object_143849780_1* pArg2)
{
    memcpy(&pArg1->n00, (const void*)(&pArg2->n00), 36);
    return pArg1;
}
