// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EDF5C0;
struct UNIT;
struct Object_140EDF5C0
{
    UNIT* p00;                              // 0x00
    char _unk0x08[0x18];
    int n20;                                // 0x20
    char _unk0x24[0x14];
    int n38;                                // 0x38
};

int sub_0000000140910CB0(void*, void*);   // 0x0000000140910CB0
int StatsGetAlignment(void*);   // 0x00000001409136A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
int MONSTERS_IsDead(UNIT*);   // 0x0000000140ADBFD0
int sub_0000000140CC37F0(void*, void*);   // 0x0000000140CC37F0

// 0x0000000140EDF5C0
int sub_0000000140EDF5C0(void* pArg1, void* pArg2, UNIT* pArg3, Object_140EDF5C0* pArg4)
{
    if (UnitGetType(pArg3) != 1)
        return 0;
    if (MONSTERS_IsDead(pArg3))
        return 0;
    if (!sub_0000000140910CB0(pArg2, pArg3))
        return 0;
    if (StatsGetAlignment(pArg3))
        return 0;
    if (sub_0000000140CC37F0(pArg2, pArg3) > pArg4->n20)
        return 0;
    int nLocal1 = sub_00000001409F8B50(pArg3);
    if (nLocal1 > 75 || nLocal1 == 0)
        return 0;
    if (nLocal1 < pArg4->n38)
    {
        pArg4->p00 = pArg3;
        pArg4->n38 = nLocal1;
    }
    return 0;
}
