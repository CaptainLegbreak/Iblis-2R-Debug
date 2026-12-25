// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

void* sub_000000014061BDA0(void*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
int sub_0000000140705360(void*, int, int, int, int, int, int);   // 0x0000000140705360
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
int sub_0000000140AF0030(UNIT*);   // 0x0000000140AF0030
int sub_0000000140AF0260(UNIT*);   // 0x0000000140AF0260

// 0x000000014062E3E0
int sub_000000014062E3E0(UNIT* pArg1, void* pArg2)
{
    if (pArg2)
        return 0;
    int nLocal1 = GetUnitCastId(pArg1);
    int nLocal2 = sub_0000000140AF0030(pArg1);
    int nLocal3 = sub_0000000140AF0260(pArg1);
    sub_0000000140705360(pArg1, 365, 3, 6, nLocal3, nLocal2, nLocal1);
    int nLocal4 = GetUnitCastId(pArg1);
    int nLocal5 = sub_0000000140AF0030(pArg1);
    int nLocal6 = sub_0000000140AF0260(pArg1);
    sub_000000014061BDA0(pArg1, 366, 0, 0, nLocal6, nLocal5, nLocal4, 0, 0);
    return 1;
}
