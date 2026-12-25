// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB34C0;
struct Object_142CB34C0
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

bool sub_0000000142CBC4B0(void*, void*, void*);   // 0x0000000142CBC4B0

// 0x0000000142CB34C0
bool sub_0000000142CB34C0(Object_142CB34C0** pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &(*pArg1)->n18;
    void* pLocal2;
    return !sub_0000000142CBC4B0(pLocal1, pArg2, pArg3) && !(pLocal2 = &(*pArg1)->n18, sub_0000000142CBC4B0(pLocal2, pArg3, pArg2));
}
