// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1438497C0;
struct Object_1438497C0_1;
struct Object_1438497C0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_1438497C0
{
    unsigned char n00;                      // 0x00
};

// 0x00000001438497C0
void* sub_00000001438497C0(Object_1438497C0* pArg1, Object_1438497C0_1* pArg2)
{
    memcpy(&pArg1->n00, (const void*)(&pArg2->n00), 72);
    return pArg1;
}
