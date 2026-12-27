// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F3B40;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_1405425B0;
struct Object_1405425B0_1;
struct Object_1405425B0_2;
struct Object_1405425B0
{
    char _unk0x00[0xD8];
    unsigned char aD8[48];
    int n108;                           // 0x108
    int n10C;                           // 0x10C
    unsigned char n110;                 // 0x110
};
struct Object_1405425B0_1
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
};
struct Object_1405425B0_2
{
    void* _unk0x00[12];
};

extern int g_00000001499557E0;   // 0x00000001499557E0
int sub_00000001403F2ED0();   // 0x00000001403F2ED0
int sub_00000001403F3050();   // 0x00000001403F3050
int sub_00000001403F3070();   // 0x00000001403F3070
int sub_000000014053D130(void*, int, int, int, int);   // 0x000000014053D130
bool GFX_GetHealthBarColor(void*);   // 0x0000000140542390
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
int UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void UNITS_GetShiftedFrameMetrics(UNIT*, int*, int*);   // 0x00000001409FB510
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void sub_0000000141001BE0(void*, int, int, unsigned char);   // 0x0000000141001BE0
int sub_00000001416CC9D0();   // 0x00000001416CC9D0
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220

// 0x00000001405425B0
int GFX_GetHealthBarOffset(void* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = UnitGetType((UNIT*)pArg1);
    unsigned int nLocal4 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xAC0);
    int nLocal5 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal3), (Object_1409D7940_4*)(&nLocal4), (Object_1409D7940_5*)(&nLocal5), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xAC2);
    unsigned char nLocal6 = UnitGetGameVersion((UNIT const*)pArg1);
    int nLocal7 = sub_00000001416CC9D0();
    if (nLocal3 == 2)
    {
        Object_1405425B0* pLocal8 = (Object_1405425B0*)sub_0000000140A82780(nLocal6, nLocal4);
        pLocal8 || (_wassert(L"ptStats", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xACC), 0);
        if (!pLocal8->n110 || !pLocal8->aD8[nLocal5])
        {
            return 0;
        }
        nLocal1 = pLocal8->n108;
        nLocal2 = pLocal8->n10C;
    }
    int nLocal9 = UNITS_GetClientCoordX((UNIT const*)pArg1);
    int nLocal10 = nLocal9 - sub_00000001403F3050() + nLocal1;
    int nLocal11 = UNITS_GetClientCoordY((UNIT const*)pArg1);
    int nLocal12 = nLocal11 - sub_00000001403F3070() + nLocal2;
    if (nLocal7)
    {
        switch (sub_00000001403F2ED0())
        {
        case 1:
            nLocal10 -= g_00000001499557E0 / 4;
            break;
        case 2:
            nLocal10 += g_00000001499557E0 / 4;
        }
    }
    if (!sub_000000014053D130(pArg1, nLocal10, nLocal12, 0, 0))
    {
        return 0;
    }
    unsigned char nLocal13 = (unsigned char)GFX_GetHealthBarColor(pArg1);
    unsigned char nLocal14 = (unsigned char)sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal15;
    Object_1405425B0_1 tLocal16;
    UNITS_GetShiftedFrameMetrics((UNIT*)pArg1, &nLocal15, (int*)(&tLocal16));
    Object_1405425B0_2 tLocal17 = {};
    if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal17), pArg1, 0, nLocal14, nLocal15, &tLocal16.n04, 1, -1))
    {
        return 0;
    }
    sub_0000000141001BE0(&tLocal17, nLocal10, nLocal12, nLocal13);
    return 1;
}
