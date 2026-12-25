// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14039F450;
struct Object_14039F450
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};

int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014039F450
int CUNIT_TickDrawDelay(void* pArg1)
{
    Object_14039F450* pLocal1 = (Object_14039F450*)pArg1;
    pLocal1 || (_wassert(L"ptUnit", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0xCF4), 0);
    if (!pLocal1->n80)
    {
        return 0;
    }
    --pLocal1->n80;
    if (StatsGetState((UNIT*)pArg1, 143))
    {
        return 0;
    }
    return 1;
}
