// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_140B19410;
struct Object_140B19410
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

// 0x0000000140B19410
void* sub_0000000140B19410(Object_140B19410* pArg1, void* pArg2)
{
    Object_140B19410* pLocal1 = pArg1;
    return strcpy((char*)pArg2, (const char*)(&pLocal1->n18));
}
