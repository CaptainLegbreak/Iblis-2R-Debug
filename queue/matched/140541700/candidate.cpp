// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1405F3B40;
struct Object_1405F3F90;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct UNIT;
struct Object_143EACD00;
struct Object_140541700;
struct Object_140541700_1;
struct Object_140541700_2;
struct Object_140541700
{
    long long _unk0x00[32];
};
struct Object_140541700_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                  // 0x02
};
struct Object_140541700_2
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[7];
    void* p50;                          // 0x50
    void* _unk0x58[2];
    int _unk0x68;
    int n6C;                            // 0x6C
};

int sub_00000001404D12A0(void*, void*, void*, ...);   // 0x00000001404D12A0
void* sub_000000014053D8E0(void*, int);   // 0x000000014053D8E0
void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void* sub_000000014053E2E0(UNIT*, int, int);   // 0x000000014053E2E0
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
void* sub_00000001405F3C50(void*);   // 0x00000001405F3C50
void* GFXUTIL_GetLayerOrder(Object_1405F3F90*, int, int);   // 0x00000001405F3F90
void sub_00000001405F44B0(UNIT*, int, int, int, unsigned int*, int*, int*, int, int);   // 0x00000001405F44B0
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void sub_0000000141969E50(void*, ...);   // 0x0000000141969E50
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0
int sub_0000000143E931D0(Object_143EACD00*);   // 0x0000000143E931D0

// 0x0000000140541700
int sub_0000000140541700(void* pArg1, int nArg2, int nArg3)
{
    int nLocal1 = 1;
    int nLocal3;
    int nLocal2 = sub_0000000140AEEEB0((UNIT*)pArg1, sub_000000014054A2F0((UNIT*)pArg1, 0), &nLocal3, nArg2, 0);
    void* pLocal4 = sub_000000014053E1F0(pArg1, nLocal2, nArg2);
    if (!pLocal4)
    {
        pLocal4 = sub_000000014053E2E0((UNIT*)pArg1, nLocal2, nArg2);
    }
    if (!pLocal4)
    {
        int nLocal5 = nLocal3;
        int nLocal6 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7D0);
        int nLocal7 = UnitGetType((UNIT*)pArg1);
        Object_140541700 tLocal8;
        sub_00000001404D12A0(&tLocal8, (void*)256, (void*)"sAsyncLoadBlock failed on async:%d unittype:%d unitclass:%d unitmode:%d weaponclass:%d wclass:%u\n", nArg3, nLocal7, nLocal6, nArg2, nLocal5, nLocal2);
        sub_0000000141969E50((void*)"%s", &tLocal8);
        DebugTrace("%s", &tLocal8);
        return 0;
    }
    void* pLocal9 = sub_000000014053D8E0(pArg1, nArg2);
    pLocal9 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7DE), 0);
    if (!pLocal9)
    {
        int nLocal10 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
        int nLocal11 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7E3);
        int nLocal12 = UnitGetType((UNIT*)pArg1);
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal12, nLocal11, nLocal10, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7E3);
        return 0;
    }
    Object_140541700_1* pLocal13 = (Object_140541700_1*)sub_00000001405F3C50(pLocal9);
    pLocal13 || (_wassert(L"ptCofHeader", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7E8), 0);
    int nLocal14 = pLocal13->n02;
    int nLocal15 = 0;
    unsigned int nLocal16 = sub_00000001409FBE30((UNIT*)pArg1);
    int nLocal17 = UnitGetType((UNIT*)pArg1);
    int nLocal18 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7F0);
    int nLocal19 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal17), (Object_1409D7940_4*)(&nLocal18), (Object_1409D7940_5*)(&nLocal19), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7F2);
    Object_140541700_2 tLocal20;
    sub_00000001405F44B0((UNIT*)pArg1, nLocal17, nLocal18, nArg2, &nLocal16, &nLocal15, (int*)(&tLocal20), nLocal14, 0);
    void* pLocal21 = GFXUTIL_GetLayerOrder((Object_1405F3F90*)pLocal9, nLocal15, 0);
    pLocal21 || (_wassert(L"lpbCompByte", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7F7), 0);
    int nLocal22 = 0;
    for (; nLocal22 < pLocal13->n00; ++nLocal22)
    {
        unsigned char nLocal23 = ((unsigned char*)pLocal21)[nLocal22];
        nLocal23 < 16 || (_wassert(L"eComponent < NUM_COMPONENTS", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0x7FE), 0);
        __stosb((unsigned char*)(&tLocal20.n10), 0, 96);
        int nLocal24 = nLocal23;
        if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal20.n10), pArg1, 0, sub_00000001409FBE30((UNIT*)pArg1), 0, &tLocal20.n04, nLocal24, nArg2))
        {
            continue;
        }
        if (!sub_0000000143E928B0((Object_143EACD00*)(&tLocal20.n10), nArg3, nArg3))
        {
            tLocal20.p50 = 0;
            if (!sub_0000000143E931D0((Object_143EACD00*)(&tLocal20.n10)))
            {
                return -1;
            }
            if (!(tLocal20.n6C & 4))
            {
                nLocal1 = 0;
            }
        }
    }
    return nLocal1;
}
