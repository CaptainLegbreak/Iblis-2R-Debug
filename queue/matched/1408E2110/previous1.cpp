// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct Object_140385240;
struct Object_1408E2110;
struct Object_1408E2110_1;
struct UNIT;
struct Object_1408E2110_1
{
    char _unk0x00[0x3A];
    short n3A;                              // 0x3A
};
struct Object_1408E2110
{
    char _unk0x00[0x3A];
    short n3A;                              // 0x3A
};
struct Object_140385240
{
    void* _unk0x00[2];
};

extern unsigned char g_0000000145CB5587;   // 0x0000000145CB5587
void* sub_0000000140385240(Object_140385240*, unsigned char);   // 0x0000000140385240
void* DataTablesGetItemStatCost(unsigned char, int);   // 0x0000000140506D80
// iblis: differs its verified types are not declared in this unit
int DataTablesGetNumStats(unsigned char);   // 0x000000014070C520
int sub_00000001408E1EE0(void*, int, int, void*, void*, unsigned char);   // 0x00000001408E1EE0
// iblis: differs this caller does not show the class behind the pointer
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001408E2110
int sub_00000001408E2110(UNIT* pArg1, D2StatListStrc* pArg2, int nArg3, int nArg4, Object_1408E2110* pArg5, int* pArg6)
{
    if (!pArg5->n3A)
        return 0;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    for (int nLocal2 = DataTablesGetNumStats(nLocal1) - 1; nLocal2 >= 0; --nLocal2)
    {
        Object_1408E2110_1* pLocal3 = (Object_1408E2110_1*)DataTablesGetItemStatCost(nLocal1, nLocal2);
        if (!pLocal3)
            return 0;
        if (pArg5->n3A != pLocal3->n3A)
            continue;
        if (nLocal2 == nArg3)
            *pArg6 = 1;
        else
            *pArg6 = 0;
        int nLocal4 = STATLIST_GetStatValue(nLocal1, pArg2, nLocal2, 0);
        Object_140385240 tLocal5;
        Object_140385240* pLocal6 = &tLocal5;
        nLocal4 = sub_00000001408E1EE0(pArg1, nLocal2, nLocal4, pLocal3, sub_0000000140385240(pLocal6, g_0000000145CB5587), 0);
        if (nArg4 != nLocal4)
            return 0;
    }
    return 1;
}
