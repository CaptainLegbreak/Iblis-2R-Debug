// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct UNIT;

extern char g_00000001499588B0[];   // 0x00000001499588B0
extern int* g_00000001499595A0[];   // 0x00000001499595A0
int sub_00000001404B2DA0(void*);   // 0x00000001404B2DA0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int sub_0000000140A82890(unsigned char);   // 0x0000000140A82890
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B3F00
int sub_00000001404B3F00(UNIT* pArg1, int nArg2, int nArg3)
{
    unsigned int nLocal1 = sub_00000001404B2DA0(pArg1);
    (void)(nLocal1 < sub_0000000140A82890(UNITS_GetDataSet((UNIT const*)pArg1)) && nArg2 < 8 || (_wassert((wchar_t const*)L"eUnitClass < UINT(DataTablesGetNumObjects(UnitGetGameVersion(hUnit))) && nMode < NUM_OBJECTMODES", (wchar_t const*)L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xFA3), 0));
    if (nLocal1 >= 573)
        return 0;
    int* pLocal2 = g_00000001499595A0[(unsigned long long)nLocal1];
    if (!pLocal2)
        return 0;
    if ((void*)pLocal2 == (void*)g_00000001499588B0 && nArg3 > nArg2)
        return 0;
    return pLocal2[nArg2];
}
