// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DynamicPathStrc;
struct UNIT;
struct D2DynamicPathStrc
{
    char _unk0x00[0x40];
    UNIT* hUnit;                        // 0x40
    int n48;                                // 0x48
    char _unk0x4C[0x4];
    int n50;                                // 0x50
    int n54;                                // 0x54
    char _unk0x58[0x48];
    int nA0;                                // 0xA0
    int nA4;                                // 0xA4
    char _unk0xA8[0x15];
    unsigned char nBD;                      // 0xBD
    char _unk0xBE[0x6];
    int nC4;                                // 0xC4
};

extern int g_0000000145CD2B90[];   // 0x0000000145CD2B90
extern int g_0000000145CD2BF0[];   // 0x0000000145CD2BF0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001409E9480
int sub_00000001409E9480(D2DynamicPathStrc* pArg1, int nArg2)
{
    D2DynamicPathStrc* pLocal1 = pArg1;
    (void)(UnitGetType(pLocal1->hUnit) || nArg2 != 2 || (_wassert((wchar_t const*)L"!(UnitGetType(ptPath->hUnit) == UNIT_PLAYER && eType == PATH_TYPE_TOWARD)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xAF4), 0));
    int nLocal2 = g_0000000145CD2B90[nArg2];
    if (nLocal2 & 0x2000 && !(pLocal1->n48 & 0x4000))
        pLocal1->n54 = pLocal1->n50;
    if (nLocal2 & 0x8000 && !(pLocal1->n48 & 0x10000))
        pLocal1->nA4 = pLocal1->nA0;
    pLocal1->n48 &= -524033;
    pLocal1->n48 |= nLocal2;
    pLocal1->n50 = nArg2;
    pLocal1->nC4 = g_0000000145CD2BF0[nArg2];
    (void)(pLocal1->n54 != 11 || (_wassert((wchar_t const*)L"ptPath->ePrevType != PATH_TYPE_KNOCKBACK_CLIENT", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB04), 0));
    (void)(pLocal1->n54 != 8 || (_wassert((wchar_t const*)L"ptPath->ePrevType != PATH_TYPE_KNOCKBACK_SERVER", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB05), 0));
    if (pLocal1->n50 == 4 && pLocal1->nBD >= 78)
    {
        _wassert((wchar_t const*)L"(ptPath->eType != PATH_TYPE_MISSILE) || (ptPath->bDistMax < PATH_MAX_LEN)", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp", 0xB06);
        return 0;
    }
}
