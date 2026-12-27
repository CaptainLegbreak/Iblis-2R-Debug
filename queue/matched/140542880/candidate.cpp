// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct Object_1405F3F90;
struct Object_1405F45D0;
struct Object_1405F45D0_2;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_140542880;
struct Object_140542880_1;
struct Object_140542880
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_140542880_1
{
    void* _unk0x00[12];
};

extern int g_00000001499557E0;   // 0x00000001499557E0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
int sub_000000014053D130(void*, int, int, int, int);   // 0x000000014053D130
void* sub_000000014053D8E0(void*, int);   // 0x000000014053D8E0
void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void* sub_000000014053E2E0(UNIT*, int, int);   // 0x000000014053E2E0
bool GFX_GetHealthBarColor(void*);   // 0x0000000140542390
// iblis: differs the types here are placeholders, and the code is the same
void GFX_GetHealthBarOffset(void*);   // 0x00000001405425B0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_00000001405F0FC0(UNIT*);   // 0x00000001405F0FC0
int sub_00000001405F1000(UNIT*);   // 0x00000001405F1000
int sub_00000001405F1040(UNIT*);   // 0x00000001405F1040
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
void* GFXUTIL_GetLayerOrder(Object_1405F3F90*, int, int);   // 0x00000001405F3F90
void sub_00000001405F44B0(UNIT*, int, int, int, unsigned int*, int*, int*, int, int);   // 0x00000001405F44B0
int sub_00000001405F45D0(void*, Object_1405F45D0*, void*, Object_1405F45D0_2*, int, int);   // 0x00000001405F45D0
int sub_00000001405F4C30(UNIT*, unsigned char);   // 0x00000001405F4C30
void sub_00000001405F4FB0(int, int*, int*);   // 0x00000001405F4FB0
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F6BB0(UNIT*);   // 0x00000001409F6BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6D10(UNIT*);   // 0x00000001409F6D10
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void sub_0000000141001BE0(void*, int, int, unsigned char);   // 0x0000000141001BE0
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140542880
int GFX_DrawUnitHealthBar(void* pArg1)
{
    int nLocal1 = sub_00000001416CC9D0();
    switch (UnitGetType((UNIT*)pArg1))
    {
    case 0:
    case 1:
    case 2:
        break;
    default:
        GFX_GetHealthBarOffset(pArg1);
        return 1;
    }
    int nLocal6;
    int nLocal5;
    if (nLocal1)
    {
        int nLocal2 = sub_00000001405F1040((UNIT*)pArg1);
        int nLocal3 = sub_00000001409F6D10((UNIT*)pArg1);
        int nLocal4 = sub_00000001409F6BB0((UNIT*)pArg1);
        sub_00000001411353A0(nLocal4, nLocal3, nLocal2, &nLocal5, &nLocal6);
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal5 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal5 += g_00000001499557E0 / 4;
        }
        nLocal6 += 16;
        int nLocal7 = sub_00000001405F0FC0((UNIT*)pArg1);
        int nLocal8 = nLocal5;
        nLocal5 = nLocal8 + nLocal7;
        int nLocal9 = sub_00000001405F1000((UNIT*)pArg1);
        int nLocal10 = nLocal6;
        nLocal6 = nLocal10 + nLocal9;
    }
    else
    {
        int nLocal11 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        int nLocal12 = nLocal11 + sub_00000001405F0FC0((UNIT*)pArg1);
        nLocal5 = nLocal12 - sub_00000001403F3050();
        int nLocal13 = UNITS_GetClientCoordY((UNIT const*)pArg1);
        int nLocal14 = nLocal13 + sub_00000001405F1000((UNIT*)pArg1);
        nLocal6 = nLocal14 - sub_00000001403F3070();
        int nLocal15 = sub_00000001405F1040((UNIT*)pArg1);
        int nLocal16 = nLocal6;
        nLocal6 = nLocal16 + nLocal15;
    }
    if (!sub_000000014053D130(pArg1, nLocal5, nLocal6, 0, 0))
    {
        return 0;
    }
    unsigned char nLocal17 = (unsigned char)GFX_GetHealthBarColor(pArg1);
    int nLocal18 = UnitGetType((UNIT*)pArg1);
    int nLocal19 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB3A);
    int nLocal20 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal18), (Object_1409D7940_4*)(&nLocal19), (Object_1409D7940_5*)(&nLocal20), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB3C);
    unsigned int nLocal21 = sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal23;
    int nLocal22;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal22, &nLocal23);
    int nLocal24 = nLocal20;
    void* pLocal25 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    int nLocal27;
    int nLocal26 = sub_0000000140AEEEB0((UNIT*)pArg1, pLocal25, &nLocal27, nLocal24, 0);
    void* pLocal28 = sub_000000014053E1F0(pArg1, nLocal26, -1);
    if (!pLocal28)
    {
        pLocal28 = sub_000000014053E2E0((UNIT*)pArg1, nLocal26, -1);
        pLocal28 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB49), 0);
        if (!pLocal28)
        {
            return 0;
        }
    }
    void* pLocal29 = sub_000000014053D8E0(pArg1, nLocal20);
    pLocal29 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB51), 0);
    if (!pLocal29)
    {
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal18, nLocal19, nLocal20, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB56);
        return 0;
    }
    Object_140542880* pLocal30 = (Object_140542880*)sub_00000001405F3C50(pLocal29);
    sub_00000001405F4FB0(pLocal30->n01, &nLocal23, &nLocal22);
    int nLocal31 = pLocal30->n02;
    int nLocal32;
    int nLocal33;
    sub_00000001405F44B0((UNIT*)pArg1, nLocal18, nLocal19, nLocal20, &nLocal21, &nLocal32, &nLocal33, nLocal31, 1);
    void* pLocal34 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal29, nLocal32, nLocal22);
    pLocal34 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB64), 0);
    int nLocal35 = 0;
    if (sub_00000001405F45D0(pArg1, (Object_1405F45D0*)pLocal30, pLocal34, (Object_1405F45D0_2*)(&nLocal35), nLocal21, nLocal22) > 0)
    {
        unsigned int nLocal36 = 0;
        for (; nLocal36 < (unsigned int)pLocal30->n00; ++nLocal36)
        {
            unsigned char nLocal37 = ((unsigned char*)pLocal34)[nLocal36];
            nLocal37 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xB6F), 0);
            if (!sub_00000001405F4C30((UNIT*)pArg1, nLocal37))
            {
                continue;
            }
            Object_140542880_1 tLocal38 = {};
            int nLocal39;
            if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal38), pArg1, 0, nLocal21, nLocal22, &nLocal39, nLocal37, -1))
            {
                continue;
            }
            sub_0000000141001BE0(&tLocal38, nLocal5, nLocal6, nLocal17);
        }
        return 1;
    }
    return 0;
}
