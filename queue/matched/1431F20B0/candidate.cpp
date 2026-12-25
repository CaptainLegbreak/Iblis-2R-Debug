// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1431F20B0;
struct Object_1431F20B0
{
    unsigned char n00;                      // 0x00
};

// 0x00000001431F20B0
void* sub_00000001431F20B0(Object_1431F20B0* pArg1, void* pArg2)
{
    strncpy((char*)(&pArg1->n00), (const char*)pArg2, 255);
    return pArg1;
}
