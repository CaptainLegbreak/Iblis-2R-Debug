// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_143EACD00;
struct Record_1400C5F30;
struct Object_14053B0F0;
struct Object_14053B0F0_1;
struct Object_14053B0F0_2;
struct Object_14053B0F0
{
    char _unk0x00[0x108];
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    unsigned char n110;                 // 0x110
};
struct Object_14053B0F0_1
{
    void* _unk0x00[12];
};
struct Object_14053B0F0_2
{
    char _unk0x00[0x1B5];
    unsigned char n1B5;                 // 0x1B5
    char _unk0x1B6[0x10];
    unsigned char n1C6;                 // 0x1C6
};

extern int g_00000001499557E0;   // 0x00000001499557E0
int sub_0000000140367E00();   // 0x0000000140367E00
int sub_000000014036A030();   // 0x000000014036A030
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
Record_1400C5F30* sub_00000001403A81B0(unsigned char, int);   // 0x00000001403A81B0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
void* sub_0000000140488E00(unsigned int);   // 0x0000000140488E00
void* sub_0000000140490C70(void*, void*);   // 0x0000000140490C70
void sub_0000000140490D60(void*);   // 0x0000000140490D60
void* sub_0000000140499080();   // 0x0000000140499080
void sub_00000001404E6130(void*, int, int);   // 0x00000001404E6130
void GFX_DrawUnitOverlays(void*, int, int, int, int, int);   // 0x000000014053F7C0
int sub_0000000140540800(void*, int, int, int, int, int);   // 0x0000000140540800
void sub_0000000140548830(void*, void*);   // 0x0000000140548830
void sub_0000000140548BD0(void*);   // 0x0000000140548BD0
int sub_00000001405F0FC0(UNIT*);   // 0x00000001405F0FC0
int sub_00000001405F1000(UNIT*);   // 0x00000001405F1000
int sub_00000001405F1040(UNIT*);   // 0x00000001405F1040
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
int sub_00000001405F41B0(UNIT*);   // 0x00000001405F41B0
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F5AE0(void*);   // 0x00000001409F5AE0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A426B0(UNIT*);   // 0x0000000140A426B0
// iblis: differs the types here are placeholders, and the code is the same
void* ITEMS_GetColor(void*, void*, void*, int);   // 0x0000000140A49020
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
bool sub_0000000140FFCA80();   // 0x0000000140FFCA80
int sub_00000001410016E0(void*, int, int, int, int, void*);   // 0x00000001410016E0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void* sub_00000001416D3EA0(int);   // 0x00000001416D3EA0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0

// 0x000000014053B0F0
int sub_000000014053B0F0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    unsigned char nLocal1;
    sub_0000000140490C70(&nLocal1, (void*)"GFXDraw");
    unsigned char nLocal2;
    sub_0000000140548830(&nLocal2, pArg1);
    int nLocal3 = sub_00000001416CC9D0();
    if (UnitGetType((UNIT*)pArg1) == 5)
    {
        int nLocal4 = 0;
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal4;
    }
    int nLocal5 = UnitGetType((UNIT*)pArg1);
    unsigned int nLocal6 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xBFB);
    int nLocal7 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal5), (Object_1409D7940_4*)(&nLocal6), (Object_1409D7940_5*)(&nLocal7), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xBFD);
    int nLocal8 = 0;
    int nLocal9 = 0;
    nArg3 += sub_00000001405F0FC0((UNIT*)pArg1);
    nArg4 += sub_00000001405F1000((UNIT*)pArg1);
    nArg4 += sub_00000001405F1040((UNIT*)pArg1);
    int nLocal10 = nArg4 - sub_00000001403F3070() + nLocal9;
    int nLocal11 = nArg3 - sub_00000001403F3050() + nLocal8;
    sub_00000001404E6130(pArg1, nLocal11, nLocal10);
    unsigned char nLocal12 = UnitGetGameVersion((UNIT const*)pArg1);
    if (nLocal5 == 2)
    {
        Object_14053B0F0* pLocal13 = (Object_14053B0F0*)sub_0000000140A82780(nLocal12, nLocal6);
        pLocal13 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xC13), 0);
        if (!pLocal13->n110)
        {
            int nLocal14 = 0;
            sub_0000000140548BD0(&nLocal2);
            sub_0000000140490D60(&nLocal1);
            return nLocal14;
        }
        nLocal8 = pLocal13->n108;
        nLocal9 = pLocal13->n10C;
        nArg3 += nLocal8;
        nArg4 += nLocal9;
    }
    if (sub_00000001405F41B0((UNIT*)pArg1))
    {
        int nLocal15 = sub_0000000140540800(pArg1, nArg2, nArg3, nArg4, nArg5, nArg6);
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal15;
    }
    unsigned char nLocal16 = (unsigned char)sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal18;
    int nLocal17;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal17, &nLocal18);
    int nLocal19 = sub_00000001409F5AE0(pArg1);
    void* pLocal20 = 0;
    if (nLocal19 && pArg1 != sub_000000014039CEC0(sub_0000000140367E00()))
    {
        pLocal20 = sub_00000001416D3EA0(nLocal19 - 1);
    }
    int nLocal21 = nLocal16;
    switch (sub_0000000140A426B0((UNIT*)pArg1))
    {
    case 0:
    {
        nLocal21 = 0;
        break;
    }
    case 1:
    {
        nLocal21 = 1;
        break;
    }
    case 2:
    {
        nLocal21 = 2;
        break;
    }
    case 3:
    {
        nLocal21 = 3;
    }
    }
    Object_14053B0F0_1 tLocal22 = {};
    int nLocal23;
    if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal22), pArg1, 0, nLocal21, nLocal17, &nLocal23, 1, -1))
    {
        int nLocal24 = 0;
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal24;
    }
    if (!sub_0000000143E928B0((Object_143EACD00*)(&tLocal22), !sub_0000000140FFCA80(), 1))
    {
        int nLocal25 = 0;
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal25;
    }
    int nLocal26 = nArg3 - sub_00000001403F3050() + nLocal8;
    int nLocal27 = nArg4 - sub_00000001403F3070() + nLocal9;
    if (nLocal3)
    {
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal26 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal26 += g_00000001499557E0 / 4;
        }
    }
    unsigned int nLocal28 = sub_0000000140367E00();
    void* pLocal29 = sub_0000000140488E00(nLocal28);
    int nLocal30 = pLocal29 == pArg1;
    if (nLocal30)
    {
        int nLocal31 = 255;
        unsigned int nLocal32 = (nArg2 & 255) << 1;
        nLocal32 = (nLocal32 > 64 ? nLocal32 : 64) < 255 ? (nLocal32 > 64 ? nLocal32 : 64) : 255;
        nArg2 = nArg2 & 0xFFFFFF00 | nLocal32;
    }
    if (nLocal5 == 3)
    {
        Object_14053B0F0_2* pLocal33 = (Object_14053B0F0_2*)sub_00000001403A81B0(nLocal12, UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xC7D));
        int nLocal34 = 5;
        if (pLocal33->n1B5 == 1)
        {
            nLocal34 = 3;
        }
        if (pLocal33->n1B5 == 2)
        {
            nLocal34 = 4;
        }
        if (nLocal30)
        {
            nLocal34 = 7;
        }
        if (pLocal33->n1C6 && sub_000000014036A030())
        {
            pLocal20 = sub_0000000140499080();
        }
        sub_00000001410016E0(&tLocal22, nLocal26, nLocal27, nArg2, nLocal34, pLocal20);
        int nLocal35 = 1;
        sub_0000000140548BD0(&nLocal2);
        sub_0000000140490D60(&nLocal1);
        return nLocal35;
    }
    int nLocal36 = 5;
    if (nLocal30)
    {
        nLocal36 = 7;
    }
    if (nLocal5 == 4)
    {
        unsigned char nLocal38;
        void* pLocal37 = ITEMS_GetColor(0, pArg1, &nLocal38, 0);
        if (pLocal37)
        {
            pLocal20 = pLocal37;
        }
    }
    sub_00000001410016E0(&tLocal22, nLocal26, nLocal27, nArg2, nLocal36, pLocal20);
    if (nArg6)
    {
        GFX_DrawUnitOverlays(pArg1, nArg2, 0, -1, -1, 0);
    }
    int nLocal39 = 1;
    sub_0000000140548BD0(&nLocal2);
    sub_0000000140490D60(&nLocal1);
    return nLocal39;
}
