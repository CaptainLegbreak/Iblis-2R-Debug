// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_14070E340;
struct UNIT;
struct Object_14070E340
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
    char _unk0x04[0x6];
    short n0A;                              // 0x0A
};

void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void sub_000000014070D6C0(void*, int);   // 0x000000014070D6C0
int sub_000000014070E0A0(int, int);   // 0x000000014070E0A0
void sub_000000014070E110(void*, int);   // 0x000000014070E110
// iblis: differs this caller does not show the class behind the pointer
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014070E340
void sub_000000014070E340(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070E340* pLocal2 = (Object_14070E340*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg2);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 132, 0);
    int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal3, 133, 0);
    int nLocal6 = pLocal2->n0A >= 0 ? pLocal2->n0A : -1;
    int nLocal7 = pLocal2->an02[0] >= 0 ? pLocal2->an02[0] : -1;
    int nLocal8 = pLocal2->an02[1] >= 0 ? pLocal2->an02[1] : -1;
    int nLocal9 = pLocal2->an02[2] >= 0 ? pLocal2->an02[2] : -1;
    int nLocal10 = pLocal2->an02[3] >= 0 ? pLocal2->an02[3] : -1;
    int nLocal11 = STATLIST_GetStatValue(nLocal1, pLocal3, 355, 0);
    int nLocal12 = sub_000000014070E0A0(nLocal4, nLocal5);
    StatListSetStat(nLocal1, pLocal3, 355, nLocal12, 0);
    if (nLocal12 > nLocal11)
    {
        sub_000000014070E110(pArg1, nArg2);
        if (nLocal9 != -1 && nLocal12 >= 3)
            sub_000000014053BCA0(pArg1, nLocal9, 7, 0, 0, 0, 0);
        if (nLocal10 != -1 && nLocal12 >= 2)
            sub_000000014053BCA0(pArg1, nLocal10, 7, 0, 0, 0, 0);
        if (nLocal6 != -1 && nLocal7 != -1 && nLocal8 != -1)
            sub_000000014053BCA0(pArg1, nLocal6, 4, 0, nLocal7, nLocal8, 0);
        return;
    }
    for (int nLocal13 = nLocal12; nLocal13 < nLocal11; ++nLocal13)
    {
        sub_000000014070D6C0(pArg1, nLocal7);
        sub_000000014070D6C0(pArg1, nLocal8);
    }
}
