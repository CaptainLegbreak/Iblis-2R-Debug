// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_14053A230;
struct Object_14053A230_1;
struct Object_14053A230
{
    char _unk0x00[0xD8];
    unsigned char aD8[48];
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    unsigned char n110;                 // 0x110
};
struct Object_14053A230_1
{
    void* _unk0x00[12];
};

extern int g_00000001499557E0;   // 0x00000001499557E0
extern int g_0000000149965F80;   // 0x0000000149965F80
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
int sub_000000014053D130(void*, int, int, int, int);   // 0x000000014053D130
int sub_00000001405F1080(UNIT*);   // 0x00000001405F1080
int sub_00000001405F10C0(UNIT*);   // 0x00000001405F10C0
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int sub_00000001409F4810(void*);   // 0x00000001409F4810
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void sub_0000000141001A90(void*, int, int);   // 0x0000000141001A90
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x000000014053A230
int sub_000000014053A230(void* pArg1)
{
    if (!g_0000000149965F80)
    {
        return 0;
    }
    if (sub_00000001409F4810(pArg1) || StatsGetState_1409D1C80((UNIT*)pArg1, 146))
    {
        return 0;
    }
    int nLocal1 = UnitGetType((UNIT*)pArg1);
    unsigned int nLocal2 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x976);
    int nLocal3 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal1), (Object_1409D7940_4*)(&nLocal2), (Object_1409D7940_5*)(&nLocal3), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x978);
    unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal5 = sub_00000001416CC9D0();
    int nLocal6 = 0;
    int nLocal7 = 0;
    if (nLocal1 == 2)
    {
        Object_14053A230* pLocal8 = (Object_14053A230*)sub_0000000140A82780(nLocal4, nLocal2);
        pLocal8 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x985), 0);
        if (!pLocal8->n110 || !pLocal8->aD8[nLocal3])
        {
            return 0;
        }
        nLocal6 = pLocal8->n108;
        nLocal7 = pLocal8->n10C;
    }
    int nLocal9 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal10 = nLocal9 - sub_00000001403F3050() + nLocal6;
    int nLocal11 = nLocal10 + sub_00000001405F1080((UNIT*)pArg1);
    int nLocal12 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    int nLocal13 = nLocal12 - sub_00000001403F3070() + nLocal7;
    int nLocal14 = nLocal13 + sub_00000001405F10C0((UNIT*)pArg1);
    if (nLocal5)
    {
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal11 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal11 += g_00000001499557E0 / 4;
        }
        nLocal14 += 16;
    }
    if (!sub_000000014053D130(pArg1, nLocal11, nLocal14, 0, 1))
    {
        return 0;
    }
    unsigned char nLocal15 = (unsigned char)sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal17;
    int nLocal16;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal16, &nLocal17);
    Object_14053A230_1 tLocal18 = {};
    int nLocal19;
    if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal18), pArg1, 0, nLocal15, nLocal16, &nLocal19, 1, -1))
    {
        return 0;
    }
    sub_0000000141001A90(&tLocal18, nLocal11 + 2, nLocal14);
    return 1;
}
