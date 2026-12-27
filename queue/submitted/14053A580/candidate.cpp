// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct Object_1405F3D90;
struct Object_1405F3F90;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_14053A580;
struct Object_14053A580_1;
struct Object_14053A580_2;
struct Object_14053A580
{
    char _unk0x00[0x108];
    int n108;                           // 0x108
    int n10C;                           // 0x10C
};
struct Object_14053A580_1
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_14053A580_2
{
    void* _unk0x00[12];
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_0000000149965F80;   // 0x0000000149965F80
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void sub_000000014053A230(void*);   // 0x000000014053A230
// iblis: differs the types here are placeholders, and the code is the same
int sub_000000014053D130(void*, int, int, int, int);   // 0x000000014053D130
void* sub_000000014053D8E0(void*, int);   // 0x000000014053D8E0
void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void* sub_000000014053E2E0(UNIT*, int, int);   // 0x000000014053E2E0
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_000000014054A400(UNIT*);   // 0x000000014054A400
int sub_00000001405F0FC0(UNIT*);   // 0x00000001405F0FC0
int sub_00000001405F1000(UNIT*);   // 0x00000001405F1000
int sub_00000001405F1040(UNIT*);   // 0x00000001405F1040
int sub_00000001405F11C0(UNIT*);   // 0x00000001405F11C0
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
int sub_00000001405F3D90(Object_1405F3D90*, unsigned char);   // 0x00000001405F3D90
void* GFXUTIL_GetLayerOrder(Object_1405F3F90*, int, int);   // 0x00000001405F3F90
int sub_00000001405F41B0(UNIT*);   // 0x00000001405F41B0
void sub_00000001405F44B0(UNIT*, int, int, int, unsigned int*, int*, int*, int, int);   // 0x00000001405F44B0
int sub_00000001405F45D0(void*, void*, void*, void*, int, int);   // 0x00000001405F45D0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001405F4FB0(int, int*, int*);   // 0x00000001405F4FB0
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4810(void*);   // 0x00000001409F4810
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
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
void sub_0000000141001A90(void*, int, int);   // 0x0000000141001A90
void sub_00000001411353A0(int, int, int, int*, int*);   // 0x00000001411353A0
int sub_0000000141135660(int, int);   // 0x0000000141135660
int sub_00000001416CC960();   // 0x00000001416CC960
void sub_00000001416CC970(int);   // 0x00000001416CC970
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053A580
int sub_000000014053A580(void* pArg1)
{
    if (!g_0000000149965F80)
    {
        return 0;
    }
    if (sub_00000001409F4810(pArg1) || StatsGetState_1409D1C80((UNIT*)pArg1, 146))
    {
        return 0;
    }
    if (!sub_00000001405F41B0((UNIT*)pArg1))
    {
        if (sub_0000000140FFCA80())
        {
            sub_000000014053A230(pArg1);
        }
        return 1;
    }
    int nLocal1 = 0;
    int nLocal2 = sub_00000001416CC960();
    if (nLocal2 && sub_00000001416CC9D0() && pArg1 == sub_000000014039CEC0(sub_0000000140367E00()) && !sub_000000014054A400((UNIT*)pArg1))
    {
        sub_00000001416CC970(0);
        nLocal1 = 1;
    }
    int nLocal3 = sub_00000001416CC9D0();
    int nLocal10;
    int nLocal9;
    if (nLocal3)
    {
        int nLocal4 = sub_00000001405F11C0((UNIT*)pArg1);
        int nLocal5 = sub_00000001409F6BB0((UNIT*)pArg1);
        int nLocal6 = nLocal5 - nLocal4 / 2;
        int nLocal7 = sub_00000001409F6D10((UNIT*)pArg1);
        int nLocal8 = nLocal7 - nLocal4 / 2;
        if (!sub_0000000141135660(nLocal6, nLocal8))
        {
            if (nLocal1)
            {
                sub_00000001416CC970(nLocal2);
            }
            return 0;
        }
        sub_00000001411353A0(nLocal6, nLocal8, 0, &nLocal9, &nLocal10);
        int nLocal11 = sub_00000001403F3050();
        int nLocal12 = nLocal9;
        nLocal9 = nLocal12 + nLocal11;
        int nLocal13 = sub_00000001403F3070() + 16;
        int nLocal14 = nLocal10;
        nLocal10 = nLocal14 + nLocal13;
    }
    else
    {
        int nLocal15 = sub_00000001405F1040((UNIT*)pArg1);
        int nLocal16 = UNITS_GetClientCoordX((UNIT const*)pArg1);
        nLocal9 = nLocal16 + nLocal15 / 2;
        int nLocal17 = UNITS_GetClientCoordY((UNIT const*)pArg1);
        nLocal10 = nLocal17 + nLocal15 / 2;
    }
    if (nLocal1)
    {
        nLocal10 -= 8;
    }
    int nLocal18 = sub_00000001405F0FC0((UNIT*)pArg1);
    int nLocal19 = nLocal9;
    nLocal9 = nLocal19 + nLocal18;
    int nLocal20 = sub_00000001405F1000((UNIT*)pArg1);
    int nLocal21 = nLocal10;
    nLocal10 = nLocal21 + nLocal20;
    int nLocal22 = nLocal9 - sub_00000001403F3050() - 2;
    int nLocal23 = nLocal10 - sub_00000001403F3070();
    unsigned char nLocal24 = UnitGetGameVersion((UNIT const*)pArg1);
    if (UnitGetType((UNIT*)pArg1) == 2)
    {
        Object_14053A580* pLocal25 = (Object_14053A580*)sub_0000000140A82780(nLocal24, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA0F));
        nLocal22 += pLocal25->n108;
        nLocal23 += pLocal25->n10C;
    }
    if (nLocal3)
    {
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal22 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal22 += g_00000001499557E0 / 4;
        }
    }
    if (!sub_000000014053D130(pArg1, nLocal22, nLocal23, 0, 1))
    {
        if (nLocal1)
        {
            sub_00000001416CC970(nLocal2);
        }
        return 0;
    }
    int nLocal26 = UnitGetType((UNIT*)pArg1);
    int nLocal27 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA2D);
    int nLocal28 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal26), (Object_1409D7940_4*)(&nLocal27), (Object_1409D7940_5*)(&nLocal28), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA2F);
    int nLocal29;
    int nLocal30;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal29, &nLocal30);
    int nLocal31 = nLocal28;
    void* pLocal32 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    int nLocal34;
    int nLocal33 = sub_0000000140AEEEB0((UNIT*)pArg1, pLocal32, &nLocal34, nLocal31, 0);
    void* pLocal35 = sub_000000014053E1F0(pArg1, nLocal33, -1);
    if (!pLocal35)
    {
        pLocal35 = sub_000000014053E2E0((UNIT*)pArg1, nLocal33, -1);
        pLocal35 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA3B), 0);
        if (!pLocal35)
        {
            return 0;
        }
    }
    void* pLocal36 = sub_000000014053D8E0(pArg1, nLocal28);
    pLocal36 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA43), 0);
    if (!pLocal36)
    {
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal26, nLocal27, nLocal28, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA48);
        return 0;
    }
    Object_14053A580_1* pLocal37 = (Object_14053A580_1*)sub_00000001405F3C50(pLocal36);
    sub_00000001405F4FB0(pLocal37->n01, &nLocal30, &nLocal29);
    unsigned int nLocal38 = sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal39 = pLocal37->n02;
    int nLocal40;
    int nLocal41;
    sub_00000001405F44B0((UNIT*)pArg1, nLocal26, nLocal27, nLocal28, &nLocal38, &nLocal40, &nLocal41, nLocal39, 1);
    void* pLocal42 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal36, nLocal40, nLocal29);
    pLocal42 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA57), 0);
    int nLocal43 = 0;
    if (sub_00000001405F45D0(pArg1, pLocal37, pLocal42, &nLocal43, nLocal38, nLocal29) <= 0)
    {
        if (nLocal1)
        {
            sub_00000001416CC970(nLocal2);
        }
        return 0;
    }
    unsigned int nLocal44 = 0;
    for (; nLocal44 < (unsigned int)pLocal37->n00; ++nLocal44)
    {
        unsigned char nLocal45 = ((unsigned char*)pLocal42)[nLocal44];
        nLocal45 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xA69), 0);
        if (sub_00000001405F3D90((Object_1405F3D90*)pLocal36, nLocal45))
        {
            Object_14053A580_2 tLocal46 = {};
            int nLocal47;
            if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal46), pArg1, 0, nLocal38, nLocal29, &nLocal47, nLocal45, -1))
            {
                continue;
            }
            sub_0000000141001A90(&tLocal46, nLocal22 + 2, nLocal23);
        }
    }
    if (nLocal1)
    {
        sub_00000001416CC970(nLocal2);
    }
    return 1;
}
