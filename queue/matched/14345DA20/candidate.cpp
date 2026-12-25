// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14345DA20;
struct Object_14345DA20
{
    char c00;                               // 0x00
    unsigned char n01;                      // 0x01
};

// 0x000000014345DA20
void* sub_000000014345DA20(void* pArg1)
{
    Object_14345DA20* pLocal1 = (Object_14345DA20*)strrchr((const char*)pArg1, 92);
    if (!pLocal1)
        return pArg1;
    else
        return &pLocal1->n01;
}
