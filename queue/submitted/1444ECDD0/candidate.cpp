// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

extern int g_0000000148A498E8[];   // 0x0000000148A498E8

// 0x00000001444ECDD0
int sub_00000001444ECDD0(int nArg1)
{
    nArg1 >= -4 && nArg1 <= 1 || (_wassert(L"(energy) >= ENERGY_MIN && (energy) <= ENERGY_MAX", L"D:\\jenkins\\workspace\\diablo2_pipeline\\contrib\\vpx\\vp9\\encoder\\vp9_aq_variance.c", 42), 0);
    return g_0000000148A498E8[nArg1 + 4];
}
