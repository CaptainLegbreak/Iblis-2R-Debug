// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143645160;
struct Object_143645160_1;
struct Object_143645160_1
{
    unsigned char n00;                      // 0x00
};
struct Object_143645160
{
    unsigned char n00;                      // 0x00
};

// 0x0000000143645160
int sub_0000000143645160(Object_143645160* pArg1, Object_143645160_1* pArg2)
{
    return memcmp((const void*)(&pArg1->n00), (const void*)(&pArg2->n00), 9);
}
