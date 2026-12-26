// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_1405F38F0;
struct Object_1405F38F0_1;
struct Object_1405F38F0
{
    char _unk0x00[0xE8];
    unsigned char aE8[1];
};
struct Object_1405F38F0_1
{
    char _unk0x00[0x111];
    unsigned char n111;                 // 0x111
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405F38F0
int GFXUTIL_UnitSupportsMode(void* pArg1, unsigned char nArg2)
{
    nArg2 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 552), 0);
    if (nArg2 >= 16)
    {
        return 0;
    }
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 559);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 562);
    switch (nLocal1)
    {
    case 0:
        switch ((int)nArg2)
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 8:
        case 9:
            return 1;
        }
        break;
    case 1:
    {
        Object_1405F38F0* pLocal5 = (Object_1405F38F0*)sub_00000001403A83B0(nLocal4, nLocal2);
        if (pLocal5 && pLocal5->aE8[nArg2 >> 3] & ((int*)gdwBitMasks)[nArg2 & 7])
        {
            return 1;
        }
        break;
    }
    case 2:
    {
        Object_1405F38F0_1* pLocal6 = (Object_1405F38F0_1*)sub_0000000140A82780(nLocal4, nLocal2);
        pLocal6 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 593), 0);
        if (!pLocal6)
        {
            return 0;
        }
        void* pLocal7 = &pLocal6->n111;
        if (((unsigned char*)pLocal7)[(unsigned int)nArg2] == 1)
        {
            return 1;
        }
        break;
    }
    case 4:
        if (nArg2 == 1)
        {
            return 1;
        }
        break;
    default:
        false || (_wassert(L"0", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\GfxUtil.cpp", 614), 0);
    }
    return 0;
}
