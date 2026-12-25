// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E91010;
struct UNIT;
struct Object_140E91010
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x10];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x10];
    int n34;                                // 0x34
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F67C0(UNIT*);   // 0x00000001409F67C0
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140E8FF90(void*, void*);   // 0x0000000140E8FF90

// 0x0000000140E91010
int sub_0000000140E91010(void* pArg1, UNIT* pArg2, UNIT* pArg3, Object_140E91010* pArg4)
{
    if (pArg2 == pArg3)
        return 0;
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (sub_00000001409F67C0(pArg3))
        return 0;
    int nLocal1 = sub_0000000140E8FF90(pArg2, pArg3);
    if (nLocal1 >= pArg4->n20)
        return 0;
    if (sub_0000000140C9D9E0(pArg1, pArg2, pArg3))
        return 0;
    ++pArg4->n34;
    if (nLocal1 < pArg4->n18)
    {
        pArg4->p00 = pArg3;
        pArg4->n18 = nLocal1;
    }
    return 0;
}
