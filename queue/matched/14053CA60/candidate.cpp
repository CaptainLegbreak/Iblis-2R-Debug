// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;

int sub_0000000140540440(UNIT*, int, int, int);   // 0x0000000140540440
// iblis: differs the result is used here
int GFX_LoadObjectGfx(void*, int);   // 0x0000000140540550
// iblis: differs the result is used here
int GFX_LoadGfxNodeSetByte(void*, int);   // 0x0000000140540760
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053CA60
int sub_000000014053CA60(void* pArg1, int nArg2)
{
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE1A);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE1C);
    switch (nLocal1)
    {
    case 0:
        return GFX_LoadGfxNodeSetByte(pArg1, nLocal3);
    case 2:
        return GFX_LoadObjectGfx(pArg1, nLocal3);
    case 1:
        return sub_0000000140540440((UNIT*)pArg1, nLocal3, nArg2, 0);
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE2B), 0);
    }
}
