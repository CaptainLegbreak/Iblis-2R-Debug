// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1407042E0)(void*, int, int);
struct D2DataTablesStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140420460;
struct Object_1407042E0;
struct UNIT;
struct Object_1407042E0
{
    char _unk0x00[0x34];
    short n34;                              // 0x34
};
struct D2DataTablesStrc
{
    char _unk0x00[0x498];
    unsigned char n498;                     // 0x498
};

extern int g_00000001499778D4;   // 0x00000001499778D4
extern Fn_1407042E0 g_00000001499778E0[];   // 0x00000001499778E0
int sub_000000014036B240();   // 0x000000014036B240
void* sub_0000000140420460(Object_140420460*);   // 0x0000000140420460
void* sub_000000014070C680(unsigned char, int);   // 0x000000014070C680
void* begin(void*);   // 0x000000014070C780
D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
D2DataTablesStrc const* DataTablesGetInstance(unsigned char);   // 0x0000000140924590
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D25A0(void*);   // 0x00000001409D25A0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void sub_00000001409F65C0(UNIT*, int);   // 0x00000001409F65C0
// iblis: differs the types here are placeholders, and the code is the same
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0

// 0x00000001407042E0
void sub_00000001407042E0(UNIT* pArg1)
{
    if (!sub_00000001409D25A0(pArg1))
        return;
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    D2DataTablesStrc* pLocal2 = (D2DataTablesStrc*)DataTablesGetInstance(nLocal1);
    Object_140420460* pLocal3 = (Object_140420460*)(&pLocal2->n498);
    short* pLocal4 = (short*)begin(pLocal3);
    for (short* pLocal5 = (short*)sub_0000000140420460(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        short nLocal6 = *pLocal4;
        if (!StatsGetState_1409D1C80(pArg1, nLocal6))
            continue;
        Object_1407042E0* pLocal7 = (Object_1407042E0*)sub_000000014070C680(nLocal1, nLocal6);
        if (!pLocal7)
            continue;
        if (pLocal7->n34 < 0 || pLocal7->n34 >= g_00000001499778D4)
            continue;
        if (!g_00000001499778E0[pLocal7->n34])
            continue;
        int nLocal8 = 0;
        int nLocal9 = 1;
        int nLocal10 = -1;
        D2StatListStrc* pLocal11 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg1, nLocal6);
        if (pLocal11)
        {
            nLocal8 = STATLIST_GetStatValue(nLocal1, pLocal11, 350, 0);
            nLocal9 = STATLIST_GetStatValue(nLocal1, pLocal11, 351, 0);
            nLocal10 = STATLIST_GetStatValue(nLocal1, pLocal11, 202, 0);
            if (nLocal10 == 0)
            {
                nLocal10 = sub_000000014036B240();
                StatListSetStat(nLocal1, pLocal11, 202, nLocal10, 0);
            }
        }
        int nLocal12 = GetUnitCastId(pArg1);
        if (nLocal10 != -1)
            sub_00000001409F65C0((UNIT*)pArg1, nLocal10);
        g_00000001499778E0[pLocal7->n34](pArg1, nLocal8, nLocal9);
        sub_00000001409F65C0((UNIT*)pArg1, nLocal12);
    }
}
