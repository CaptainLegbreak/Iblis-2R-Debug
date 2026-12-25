// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14039DD20;
struct ROOM;
struct UNIT;
struct Object_14039DD20
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
};
struct UNIT
{
    int dwUnitType;                         // 0x00
};

int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
void* sub_000000014090B2D0(void*, void*);   // 0x000000014090B2D0
void sub_00000001409D1500(void*, void*);   // 0x00000001409D1500
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039DD20
int sub_000000014039DD20(UNIT* pArg1, int nArg2, int nArg3)
{
    UNIT* pLocal1 = pArg1;
    (void)(pLocal1->dwUnitType == 5 || (_wassert((wchar_t const*)L"ptUnit->eType == UNIT_ROOMTILE", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x78C), 0));
    ROOM* pLocal2 = UnitGetRoom(pLocal1);
    Object_14039DD20* pLocal3 = (Object_14039DD20*)sub_000000014090B2D0(pLocal2, pLocal1);
    if (!pLocal3)
        return 0;
    int nLocal4 = UnitGetGameX(pLocal1);
    int nLocal5 = UnitGetGameY(pLocal1);
    sub_00000001409D1500(&nLocal4, &nLocal5);
    int nLocal6 = nLocal4 + pLocal3->n30;
    int nLocal7 = nLocal5 + pLocal3->n34;
    int nLocal8 = nLocal6 + pLocal3->n38;
    int nLocal9 = nLocal7 + pLocal3->n3C;
    if (nArg2 < nLocal6 || nArg3 < nLocal7 || nArg2 > nLocal8 || nArg3 > nLocal9)
        return 0;
    return 1;
}
