// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434027B0;
struct Object_1434027B0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
};

bool sub_000000014342E710(void*, void*, void*, char, char, void*, void*);   // 0x000000014342E710

// 0x00000001434027B0
bool sub_00000001434027B0(Object_1434027B0* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = pArg1->p08;
    return sub_000000014342E710(pLocal1, pArg2, pArg3, pArg1->n10, 1, pArg4, pArg5);
}
