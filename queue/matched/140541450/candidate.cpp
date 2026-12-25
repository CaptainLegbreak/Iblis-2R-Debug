// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int sub_000000014054A400(UNIT*);   // 0x000000014054A400
void GFXUTIL_SetGfxEntryByte(void*, int, unsigned char);   // 0x00000001405F4270
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140541450
void sub_0000000140541450(void* pArg1, unsigned char nArg2)
{
    sub_000000014054A400((UNIT*)pArg1) == 1 || (_wassert(L"GFXUTILUnitGetType(hUnit) == UNIT_MONSTER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x776), 0);
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x777), 0);
    int nLocal1 = 0;
    for (; nLocal1 < 16; ++nLocal1)
    {
        GFXUTIL_SetGfxEntryByte(pArg1, nLocal1, 0);
    }
}
