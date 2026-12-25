// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

void* GFX_LoadGfxNode(void*, int);   // 0x000000014053FEB0
int sub_000000014054A400(UNIT*);   // 0x000000014054A400
void GFXUTIL_SetGfxEntryByte(void*, int, unsigned char);   // 0x00000001405F4270
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140540760
int GFX_LoadGfxNodeSetByte(void* pArg1, int nArg2)
{
    !sub_000000014054A400((UNIT*)pArg1) || (_wassert(L"GFXUTILUnitGetType(hUnit) == UNIT_PLAYER", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x61E), 0);
    void* pLocal1 = GFX_LoadGfxNode(pArg1, nArg2);
    pLocal1 || (_wassert(L"lpbCurrCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x621), 0);
    if (!pLocal1)
    {
        return 0;
    }
    GFXUTIL_SetGfxEntryByte(pArg1, nArg2, 1);
    return 1;
}
