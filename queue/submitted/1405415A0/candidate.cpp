// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_000000014054A400(UNIT*);   // 0x000000014054A400
void GFXUTIL_SetGfxEntryByte(void*, int, unsigned char);   // 0x00000001405F4270
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405415A0
void sub_00000001405415A0(void* pArg1, unsigned char nArg2)
{
    sub_000000014054A400((UNIT*)pArg1) == 2 || (_wassert(L"GFXUTILUnitGetType(hUnit) == UNIT_OBJECT", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x79A), 0);
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x79B), 0);
    int nLocal1 = 0;
    for (; nLocal1 < 8; ++nLocal1)
    {
        GFXUTIL_SetGfxEntryByte(pArg1, nLocal1, 0);
    }
}
