// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct UNIT;

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void* sub_000000014061A220(void*, int, int, int, int, int, int, int, int, int);   // 0x000000014061A220
int sub_0000000140704960(UNIT*, int*, int*);   // 0x0000000140704960
int sub_00000001409EA270(int, int, int, int);   // 0x00000001409EA270
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10

// 0x0000000140705360
int sub_0000000140705360(UNIT* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    int nLocal1;
    int nLocal2;
    if (!sub_0000000140704960(pArg1, &nLocal2, &nLocal1))
        return 0;
    D2SeedStrc* pLocal3 = UNITS_GetSeed(pArg1);
    sub_0000000140A3EC10(pLocal3, nLocal2);
    for (int nLocal4 = 0; nLocal4 < nArg3; ++nLocal4)
    {
        int nLocal5 = sub_0000000140491100(pLocal3, nArg4 << 1) - nArg4 + nLocal2;
        int nLocal6 = sub_0000000140491100(pLocal3, nArg4 << 1) - nArg4 + nLocal1;
        int nLocal7 = UnitGetGameY(pArg1);
        int nLocal8 = UnitGetGameX(pArg1);
        if (sub_00000001409EA270(nLocal8, nLocal7, nLocal5, nLocal6) < 4)
            continue;
        sub_000000014061A220(pArg1, nArg2, 0, 0, nLocal5, nLocal6, nArg5, nArg6, nArg7, 0);
    }
    return 1;
}
