// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437FE0B0;
struct Object_1437FE0B0_1;
struct Object_1437FE0B0_1
{
    Object_1437FE0B0* p00;                  // 0x00
    int n08;                                // 0x08
};
struct Object_1437FE0B0
{
    char _unk0x00[0x28];
    Object_1437FE0B0_1* p28;                // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
};

// 0x00000001437FE0B0
int sub_00000001437FE0B0(Object_1437FE0B0* pArg1)
{
    if (!pArg1 || !pArg1->p30 || !pArg1->p38)
        return 1;
    Object_1437FE0B0_1* pLocal1 = pArg1->p28;
    if (!pLocal1 || pLocal1->p00 != pArg1 || pLocal1->n08 < 0x3F34 || pLocal1->n08 > 0x3F53)
        return 1;
    return 0;
}
