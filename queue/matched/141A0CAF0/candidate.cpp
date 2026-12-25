// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141A0CAF0;
struct Object_141A0CAF0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

bool sub_00000001437ACB00(void*, void*);   // 0x00000001437ACB00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000141A0CAF0
unsigned char sub_0000000141A0CAF0(Object_141A0CAF0* pArg1, void* pArg2)
{
    if (!pArg1)
        return 0;
    Object_141A0CAF0* pLocal1 = pArg1;
    return sub_00000001437ACB00(&pLocal1->n48, pArg2);
}
