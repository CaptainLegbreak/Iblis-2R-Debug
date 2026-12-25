// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434F2390;
struct Object_1434F2390
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x4];
    int n1C;                                // 0x1C
};

// 0x00000001434F2390
int sub_00000001434F2390(Object_1434F2390* pArg1, void** pArg2)
{
    Object_1434F2390* pLocal1 = pArg1;
    *pArg2 = pLocal1->p10;
    return pLocal1->n1C;
}
