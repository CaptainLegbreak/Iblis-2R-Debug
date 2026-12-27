// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct Object_1405F3C90;
struct Object_1405F3F90;
struct Object_1405F4080;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_140540800;
struct Object_140540800_1;
struct Object_140540800_2;
struct Object_140540800_3;
struct Object_140540800
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
};
struct Object_140540800_1
{
    char _unk0x00[0xF1];
    unsigned char aF1[1];
};
struct Object_140540800_2
{
    char _unk0x00[0x11C];
    unsigned char n11C;                 // 0x11C
};
struct Object_140540800_3
{
    void* _unk0x00[12];
};

extern int g_00000001499557E0;   // 0x00000001499557E0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014036A030();   // 0x000000014036A030
void* sub_000000014039A770(UNIT*);   // 0x000000014039A770
// iblis: differs the types here are placeholders, and the code is the same
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
int sub_000000014039D3B0(UNIT*);   // 0x000000014039D3B0
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
void* PalShiftGetMonsterTable(void*);   // 0x0000000140498BA0
void* sub_0000000140499080();   // 0x0000000140499080
int sub_000000014053D130(void*, int, int, int, int);   // 0x000000014053D130
void* sub_000000014053D8E0(void*, int);   // 0x000000014053D8E0
void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void* sub_000000014053E2E0(UNIT*, int, int);   // 0x000000014053E2E0
void GFX_DrawUnitOverlays(void*, int, int, int, int, int);   // 0x000000014053F7C0
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
int GFXUTIL_GetCofLayerOverrideTransLvl(Object_1405F3C90*, unsigned char);   // 0x00000001405F3C90
void* GFXUTIL_GetLayerOrder(Object_1405F3F90*, int, int);   // 0x00000001405F3F90
int GFXUTIL_GetCofLayerNewTransLvl(Object_1405F4080*, unsigned char);   // 0x00000001405F4080
void sub_00000001405F44B0(UNIT*, int, int, int, unsigned int*, int*, int*, int, int);   // 0x00000001405F44B0
int sub_00000001405F4780(UNIT*, unsigned char, int*, int);   // 0x00000001405F4780
void* sub_00000001405F4AB0(UNIT*, unsigned char, void*);   // 0x00000001405F4AB0
void sub_00000001405F4FB0(int, int*, int*);   // 0x00000001405F4FB0
void sub_000000014065B480(void*, int, int);   // 0x000000014065B480
// iblis: differs the types here are placeholders, and the code is the same
int StatsGetState_1409D1C80(void*, int);   // 0x00000001409D1C80
int sub_00000001409D3120(void*);   // 0x00000001409D3120
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F5AE0(void*);   // 0x00000001409F5AE0
int sub_00000001409F6BB0(UNIT*);   // 0x00000001409F6BB0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409F6D10(UNIT*);   // 0x00000001409F6D10
// iblis: differs the types here are placeholders, and the code is the same
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void sub_0000000141000DC0(void*, int, int, int, int, int, void*);   // 0x0000000141000DC0
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
int sub_00000001416CC960();   // 0x00000001416CC960
void sub_00000001416CC970(int);   // 0x00000001416CC970
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void* sub_00000001416D3EA0(int);   // 0x00000001416D3EA0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x0000000140540800
int sub_0000000140540800(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal5;
    sub_0000000140490C70(&nLocal5, (void*)"sGFXDrawCompositeGFX");
    int nLocal6 = UnitGetType((UNIT*)pArg1);
    int nLocal7 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x660);
    int nLocal8 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal6), (Object_1409D7940_4*)(&nLocal7), (Object_1409D7940_5*)(&nLocal8), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x662);
    int nLocal9 = nArg3 - sub_00000001403F3050();
    int nLocal10 = nArg4 - sub_00000001403F3070();
    int nLocal11 = sub_00000001416CC9D0();
    int nLocal12 = sub_00000001403F2ED0();
    if (nLocal11)
    {
        switch (nLocal12)
        {
        case 1:
            nLocal9 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal9 += g_00000001499557E0 / 4;
        }
    }
    int nLocal13 = 0;
    int nLocal14 = sub_00000001416CC960();
    if (nLocal14 && nLocal11 && pArg1 == sub_000000014039CEC0(sub_0000000140367E00()) && !nLocal6)
    {
        sub_00000001416CC970(0);
        nLocal13 = 1;
        nLocal11 = 0;
    }
    if (!sub_000000014053D130(pArg1, nLocal9, nLocal10, 1, 0))
    {
        if (nLocal13)
        {
            sub_00000001416CC970(nLocal14);
        }
        int nLocal1 = 0;
        sub_0000000140490D60(&nLocal5);
        return nLocal1;
    }
    if (nArg6)
    {
        GFX_DrawUnitOverlays(pArg1, nArg2, 1, -1, -1, nLocal13);
    }
    int nLocal16;
    int nLocal15;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal15, &nLocal16);
    int nLocal17 = sub_00000001409F5AE0(pArg1);
    void* pLocal18 = 0;
    if (nLocal17)
    {
        pLocal18 = sub_00000001416D3EA0(nLocal17 - 1);
    }
    int nLocal19 = nLocal8;
    void* pLocal20 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    int nLocal22;
    int nLocal21 = sub_0000000140AEEEB0((UNIT*)pArg1, pLocal20, &nLocal22, nLocal19, 0);
    void* pLocal23 = sub_000000014053E1F0(pArg1, nLocal21, -1);
    if (!pLocal23)
    {
        pLocal23 = sub_000000014053E2E0((UNIT*)pArg1, nLocal21, -1);
        pLocal23 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6A1), 0);
        if (!pLocal23)
        {
            int nLocal2 = 0;
            sub_0000000140490D60(&nLocal5);
            return nLocal2;
        }
    }
    void* pLocal24 = sub_000000014053D8E0(pArg1, nLocal8);
    pLocal24 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6A8), 0);
    if (!pLocal24)
    {
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal6, nLocal7, nLocal8, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6AD);
        int nLocal3 = 0;
        sub_0000000140490D60(&nLocal5);
        return nLocal3;
    }
    Object_140540800* pLocal25 = (Object_140540800*)sub_00000001405F3C50(pLocal24);
    sub_00000001405F4FB0(pLocal25->n01, &nLocal16, &nLocal15);
    if (!pLocal18)
    {
        pLocal18 = PalShiftGetMonsterTable(pArg1);
    }
    int nLocal26 = sub_000000014039D3B0((UNIT*)pArg1);
    unsigned int nLocal27 = sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal28 = pLocal25->n02;
    int nLocal30;
    int nLocal29;
    sub_00000001405F44B0((UNIT*)pArg1, nLocal6, nLocal7, nLocal8, &nLocal27, &nLocal29, &nLocal30, nLocal28, 1);
    void* pLocal31 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal24, nLocal29, nLocal15);
    pLocal31 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6C3), 0);
    unsigned char nLocal32 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal33 = 0;
    if (nLocal6 == 2)
    {
        Object_140540800_1* pLocal34 = (Object_140540800_1*)sub_0000000140A82780(nLocal32, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6CB));
        if (pLocal34->aF1[nLocal8] == 1)
        {
            nLocal33 = 1;
        }
    }
    int nLocal35 = 1;
    if (sub_00000001409D3120(pArg1) && pArg1 != sub_000000014039CEC0(sub_0000000140367E00()))
    {
        nLocal35 = 0;
    }
    int nLocal36 = 0;
    for (; nLocal36 < pLocal25->n00; ++nLocal36)
    {
        unsigned char nLocal37 = ((unsigned char*)pLocal31)[nLocal36];
        nLocal37 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6E1), 0);
        void* pLocal38 = pLocal18;
        if (nLocal37 == 15)
        {
            pLocal38 = 0;
            if (nLocal6 == 1)
            {
                Object_140540800_2* pLocal39 = (Object_140540800_2*)sub_00000001403A83B0(nLocal32, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x6EB));
                if (pLocal39 && pLocal39->n11C && sub_000000014036A030())
                {
                    pLocal38 = sub_0000000140499080();
                }
            }
        }
        if (nLocal37 == 14)
        {
            void* pLocal40 = sub_000000014039A770((UNIT*)pArg1);
            if (pLocal40 && (UnitGetType((UNIT*)pLocal40) == 3 || StatsGetState_1409D1C80(pLocal40, 143)))
            {
                sub_000000014065B480(pLocal40, nArg2, 1);
            }
            continue;
        }
        Object_140540800_3 tLocal42 = {};
        int nLocal41 = -1;
        if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal42), pArg1, 0, nLocal27, nLocal15, &nLocal41, nLocal37, -1))
        {
            continue;
        }
        int nLocal43 = 5;
        int nLocal44 = sub_00000001405F4780((UNIT*)pArg1, nLocal37, &nLocal43, nLocal41);
        if (nLocal35 && (nLocal6 || sub_00000001409F5AE0(pArg1) != 108))
        {
            pLocal38 = sub_00000001405F4AB0((UNIT*)pArg1, nLocal37, pLocal38);
        }
        if (GFXUTIL_GetCofLayerOverrideTransLvl((Object_1405F3C90*)pLocal24, nLocal37))
        {
            if (nArg5)
            {
                nLocal43 = 1;
            }
            else
            {
                if (!nLocal44)
                {
                    nLocal43 = GFXUTIL_GetCofLayerNewTransLvl((Object_1405F4080*)pLocal24, nLocal37);
                }
            }
            if (nLocal11 && nLocal33)
            {
                int nLocal45 = sub_00000001409F6BB0((UNIT*)pArg1);
                int nLocal46 = sub_00000001409F6D10((UNIT*)pArg1);
                sub_0000000141000DC0(&tLocal42, nLocal45, nLocal46, nArg2, nLocal43, nLocal12, pLocal38);
            }
            else
            {
                sub_00000001410016E0(&tLocal42, nLocal9, nLocal10, nArg2, nLocal43, pLocal38);
            }
        }
        else
        {
            if (nLocal26 || nLocal44 || nArg5)
            {
                if (nArg5)
                {
                    nLocal43 = 1;
                }
                else
                {
                    if (!nLocal44 && nLocal26)
                    {
                        nLocal43 = 7;
                        int nLocal47 = 255;
                        unsigned int nLocal48 = (nArg2 & 255) << 1;
                        nLocal48 = (nLocal48 > 64 ? nLocal48 : 64) < 255 ? (nLocal48 > 64 ? nLocal48 : 64) : 255;
                        nArg2 = nArg2 & 0xFFFFFF00 | nLocal48;
                    }
                }
                sub_00000001410016E0(&tLocal42, nLocal9, nLocal10, nArg2, nLocal43, pLocal38);
            }
            else
            {
                if (nLocal11 && nLocal33)
                {
                    int nLocal49 = sub_00000001409F6BB0((UNIT*)pArg1);
                    int nLocal50 = sub_00000001409F6D10((UNIT*)pArg1);
                    sub_0000000141000DC0(&tLocal42, nLocal49, nLocal50, nArg2, 5, nLocal12, pLocal38);
                }
                else
                {
                    sub_00000001410016E0(&tLocal42, nLocal9, nLocal10, nArg2, 5, pLocal38);
                }
            }
        }
    }
    if (nArg6)
    {
        GFX_DrawUnitOverlays(pArg1, nArg2, 0, -1, -1, nLocal13);
    }
    if (nLocal13)
    {
        sub_00000001416CC970(nLocal14);
    }
    int nLocal4 = 1;
    sub_0000000140490D60(&nLocal5);
    return nLocal4;
}
