// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;

int GFX_ResetGfxBytes20(void*, unsigned char);   // 0x00000001405413B0
// iblis: differs the result is used here
int sub_0000000140541450(void*, unsigned char);   // 0x0000000140541450
// iblis: differs the result is used here
int sub_00000001405415A0(void*, unsigned char);   // 0x00000001405415A0
// iblis: differs the result is used here
int sub_000000014054A400(UNIT*);   // 0x000000014054A400
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053B9E0
int sub_000000014053B9E0(void* pArg1, unsigned char nArg2)
{
    if (nArg2 < 16)
    {
        switch (sub_000000014054A400((UNIT*)pArg1))
        {
        case 0:
            return GFX_ResetGfxBytes20(pArg1, nArg2);
        case 1:
            return sub_0000000140541450(pArg1, nArg2);
        case 2:
            return sub_00000001405415A0(pArg1, nArg2);
        default:
            false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE43), 0);
        }
    }
}
