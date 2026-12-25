// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct UNIT;

extern unsigned char g_0000000149EA96AD;   // 0x0000000149EA96AD
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F6B20(UNIT*);   // 0x00000001409F6B20
int sub_00000001409FDE50(UNIT*, UNIT*, int, int*);   // 0x00000001409FDE50
void sub_0000000140BC6010(void*, void*, void*);   // 0x0000000140BC6010
void sub_0000000140BC6110(void*, void*, void*);   // 0x0000000140BC6110
int sub_0000000140C1E060(void*, void*, int, int);   // 0x0000000140C1E060
int SUNITDMG_ApplyBlockOrDodge(D2GameStrc*, UNIT*, UNIT*, int, int);   // 0x0000000140C23060
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140E76DE0(void*);   // 0x0000000140E76DE0

// 0x0000000140C1EC00
unsigned short sub_0000000140C1EC00(D2GameStrc* pArg1, UNIT* pArg2, UNIT* pArg3, int nArg4, unsigned char nArg5, int nArg6)
{
    unsigned short nLocal1 = 0;
    if (!pArg2 || !pArg3)
        return 0;
    sub_0000000140BC6110(pArg1, pArg2, pArg3);
    if (UnitGetType(pArg2) && UnitGetType(pArg2) != 1)
        return 0;
    if (UnitGetType(pArg3) && UnitGetType(pArg3) != 1)
        return 0;
    if (!sub_0000000140C9D9E0(pArg1, pArg2, pArg3))
        return 0;
    switch (UnitGetType(pArg3))
    {
    case 1:
        if (!sub_0000000140E76DE0(pArg3))
            return 0;
        break;
    case 0:
        if (UnitGetMode((UNIT const*)pArg3) == 3)
            nLocal1 |= 1;
    }
    nArg6 += sub_00000001409F6B20(pArg2);
    if (!sub_00000001409FDE50(pArg2, pArg3, nArg6, nullptr))
    {
        sub_0000000140BC6010(pArg1, pArg2, pArg3);
        return 0;
    }
    if (!(nLocal1 & 1) && (sub_0000000140C1E060(pArg2, pArg3, nArg4, 0) || nArg5))
        nLocal1 |= 1;
    if (nLocal1 & 1 && !nArg5)
    {
        int nLocal2 = SUNITDMG_ApplyBlockOrDodge(pArg1, pArg2, pArg3, 0, 1);
        if (nLocal2 & 2)
            nLocal1 |= 256;
        if (nLocal2 & 4)
            nLocal1 |= 128;
        if (nLocal2 & 0x10)
            nLocal1 |= 0x8000;
        if (nLocal2 & 1)
            nLocal1 |= 16;
        if (nLocal2 != 0)
            nLocal1 &= -2;
    }
    if (nLocal1 & 0x10 && !nArg5)
        nLocal1 &= -2;
    if (nLocal1 & 1 && !StatsGetState(pArg3, 54))
        nLocal1 |= 4;
    if (g_0000000149EA96AD && !UnitGetType(pArg2))
        nLocal1 |= 1;
    return nLocal1;
}
