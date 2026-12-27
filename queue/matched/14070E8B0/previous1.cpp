// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct D2UnitStrc;
struct Object_14070E8B0;
struct UNIT;
struct Object_14070E8B0
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};

void sub_000000014053BCA0(void*, int, int, int, int, int, int);   // 0x000000014053BCA0
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void sub_000000014070D6C0(void*, int);   // 0x000000014070D6C0
int sub_000000014070E6C0(int, int);   // 0x000000014070E6C0
void sub_000000014070E730(UNIT*, int);   // 0x000000014070E730
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x000000014070E8B0
void sub_000000014070E8B0(UNIT* pArg1, int nArg2)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_14070E8B0* pLocal2 = (Object_14070E8B0*)sub_000000014070C680(nLocal1, nArg2);
    if (!pLocal2)
        return;
    D2StatListStrc* pLocal3 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nArg2);
    if (!pLocal3)
        return;
    int nLocal4 = STATLIST_GetStatValue(nLocal1, pLocal3, 132, 0);
    int nLocal5 = STATLIST_GetStatValue(nLocal1, pLocal3, 133, 0);
    int nLocal6 = pLocal2->an02[0] >= 0 ? pLocal2->an02[0] : -1;
    int nLocal7 = pLocal2->an02[1] >= 0 ? pLocal2->an02[1] : -1;
    int nLocal8 = pLocal2->an02[2] >= 0 ? pLocal2->an02[2] : -1;
    int nLocal9 = STATLIST_GetStatValue(nLocal1, pLocal3, 355, 0);
    int nLocal10 = sub_000000014070E6C0(nLocal4, nLocal5);
    StatListSetStat(nLocal1, pLocal3, 355, nLocal10, 0);
    if (nLocal10 > nLocal9)
    {
        sub_000000014070E730(pArg1, nArg2);
        if (nLocal8 != -1 && nLocal10 >= 3)
        {
            sub_000000014053BCA0(pArg1, nLocal8, 3, 0, 0, 0, 0);
            sub_000000014053BCA0(pArg1, nLocal8 + 1, 3, 0, 0, 0, 0);
        }
        if (nLocal7 != -1 && nLocal10 >= 2)
        {
            sub_000000014053BCA0(pArg1, nLocal7, 3, 0, 0, 0, 0);
            sub_000000014053BCA0(pArg1, nLocal7 + 1, 3, 0, 0, 0, 0);
        }
        if (nLocal6 != -1 && nLocal10 >= 1)
        {
            sub_000000014053BCA0(pArg1, nLocal6, 3, 0, 0, 0, 0);
            sub_000000014053BCA0(pArg1, nLocal6 + 1, 3, 0, 0, 0, 0);
        }
        return;
    }
    if (nLocal8 != 0 && nLocal10 <= 2)
    {
        sub_000000014070D6C0(pArg1, nLocal8);
        sub_000000014070D6C0(pArg1, nLocal8 + 1);
    }
    if (nLocal7 != 0 && nLocal10 <= 1)
    {
        sub_000000014070D6C0(pArg1, nLocal7);
        sub_000000014070D6C0(pArg1, nLocal7 + 1);
    }
    if (nLocal6 != 0 && nLocal6 <= 1)
    {
        sub_000000014070D6C0(pArg1, nLocal6);
        sub_000000014070D6C0(pArg1, nLocal6 + 1);
    }
}
