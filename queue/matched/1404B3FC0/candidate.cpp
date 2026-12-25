// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_1404B3FC0;
struct Object_1404B3FC0
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
    int n24;                            // 0x24
    int n28;                            // 0x28
    int n2C;                            // 0x2C
};

extern char g_00000001499578C0[];   // 0x00000001499578C0
extern int* g_00000001499595A0[];   // 0x00000001499595A0
int sub_00000001404B2DA0(UNIT*);   // 0x00000001404B2DA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int DataTablesGetNumObjects(unsigned char);   // 0x0000000140A82890
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001404B3FC0
int UNITSND_GetObjectModeSound(void* pArg1, int nArg2)
{
    unsigned int nLocal1 = sub_00000001404B2DA0((UNIT*)pArg1);
    nLocal1 < (unsigned int)DataTablesGetNumObjects(UnitGetGameVersion((UNIT const*)pArg1)) && nArg2 < 8 || (_wassert(L"eUnitClass < UINT(DataTablesGetNumObjects(UnitGetGameVersion(hUnit))) && nMode < NUM_OBJECTMODES", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitSnd.cpp", 0xFBD), 0);
    if (nLocal1 >= 573)
    {
        return 0;
    }
    Object_1404B3FC0* pLocal2 = (Object_1404B3FC0*)((long long*)g_00000001499595A0)[nLocal1];
    if (!pLocal2)
    {
        return 0;
    }
    if (nLocal1 == 61)
    {
        return ((int*)g_00000001499578C0)[nArg2];
    }
    if (pLocal2->n20 || pLocal2->n28)
    {
        if (pLocal2->n24 == nArg2 || pLocal2->n24 == 8)
        {
            return pLocal2->n20;
        }
        if (pLocal2->n2C == nArg2 || pLocal2->n2C == 8)
        {
            return pLocal2->n28;
        }
    }
    return 0;
}
