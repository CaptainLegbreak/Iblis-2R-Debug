// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_000000014054A400(UNIT*);   // 0x000000014054A400
void sub_00000001405F4270(void*, int, unsigned char);   // 0x00000001405F4270
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405413B0
void GFX_ResetGfxBytes20(void* pArg1, unsigned char nArg2)
{
    !sub_000000014054A400((UNIT*)pArg1) || (_wassert(L"GFXUTILUnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x766), 0);
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x767), 0);
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 20; ++nLocal1)
    {
        sub_00000001405F4270(pArg1, nLocal1, 0);
    }
}
