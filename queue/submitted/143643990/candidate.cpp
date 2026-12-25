// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143643990;
struct Object_143643990_1;
struct Object_143643990_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143643990
{
    unsigned char n00;                      // 0x00
};

// 0x0000000143643990
bool sub_0000000143643990(Object_143643990* pArg1, Object_143643990_1* pArg2)
{
    return memcmp((const void*)(&pArg1->n00), (const void*)(&pArg2->n00), 9) != 0;
}
