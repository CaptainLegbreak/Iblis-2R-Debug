// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct D2DynamicPathStrc;
struct Object_1405F3B40;
struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_143EACD00;
struct Object_143EACE90;
struct UNIT;
struct Object_14053CB60;
struct Object_14053CB60_1;
struct Object_14053CB60_2;
struct Object_14053CB60
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
    unsigned char n20;                  // 0x20
    unsigned char _unk0x21;
    unsigned short _unk0x22;
    int _unk0x24;
    void* _unk0x28[9];
    void* p70;                          // 0x70
    void* _unk0x78[1];
};
struct Object_14053CB60_1
{
    int n00;                            // 0x00
};
struct Object_14053CB60_2
{
    int n00;                            // 0x00
};

void* sub_000000014053D8E0(void*, int);   // 0x000000014053D8E0
void* sub_000000014053E1F0(void*, int, int);   // 0x000000014053E1F0
void* sub_000000014053E2E0(UNIT*, int, int);   // 0x000000014053E2E0
void* sub_000000014054A2F0(UNIT*, int*);   // 0x000000014054A2F0
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
bool PATH_GetDirection(void*);   // 0x00000001409E8A50
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
int UNITS_GetCurrentSequenceFrame(UNIT const*);   // 0x00000001409F55C0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
int sub_0000000140AEEEB0(UNIT*, void*, void*, int, int);   // 0x0000000140AEEEB0
void DebugTrace(char const*, ...);   // 0x0000000141962F20
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0
int sub_0000000143EACE90(Object_143EACE90*);   // 0x0000000143EACE90
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0

// 0x000000014053CB60
void GFX_GetUnitCelOffsets(void* pArg1, unsigned char nArg2, Object_14053CB60_1* pArg3, Object_14053CB60_2* pArg4)
{
    Object_14053CB60 tLocal1;
    tLocal1.p10 = sub_00000001409F41F0((UNIT*)pArg1);
    int nLocal2 = UnitGetType((UNIT*)pArg1);
    int nLocal3 = UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE50);
    int nLocal4 = UNITS_GetAnimOrSeqMode((UNIT*)pArg1);
    D2COMMON_11013_ConvertMode(pArg1, (Object_1409D7940_3*)(&nLocal2), (Object_1409D7940_4*)(&nLocal3), (Object_1409D7940_5*)(&nLocal4), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE52);
    int nLocal5 = nLocal4;
    tLocal1.p08 = sub_000000014054A2F0((UNIT*)pArg1, 0);
    int nLocal6 = sub_0000000140AEEEB0((UNIT*)pArg1, tLocal1.p08, &tLocal1, nLocal5, 0);
    void* pLocal7 = sub_000000014053E1F0(pArg1, nLocal6, -1);
    if (!pLocal7)
    {
        pLocal7 = sub_000000014053E2E0((UNIT*)pArg1, nLocal6, -1);
        pLocal7 || (_wassert(L"ptUnitCofNode", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE5B), 0);
        if (!pLocal7)
        {
            return;
        }
    }
    void* pLocal8 = sub_000000014053D8E0(pArg1, nLocal4);
    pLocal8 || (_wassert(L"lpbCofData", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE62), 0);
    if (!pLocal8)
    {
        DebugTrace("Unable to get cof file for unit type:%d  class:%d  mode:%d in file:%s  line:%d", nLocal2, nLocal3, nLocal4, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE67);
        return;
    }
    __stosb((unsigned char*)(&tLocal1.n20), 0, 96);
    int nLocal9 = UNITS_GetCurrentSequenceFrame((UNIT const*)pArg1);
    int nLocal10 = PATH_GetDirection(tLocal1.p10);
    if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal1.n20), pArg1, 0, nLocal10, nLocal9, &tLocal1.n04, nArg2, -1))
    {
        return;
    }
    if (!sub_0000000143E928B0((Object_143EACD00*)(&tLocal1.n20), 0, 1))
    {
        return;
    }
    tLocal1.p70 || (_wassert(L"tCelContext.hCel", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Engine\\Gfx.cpp", 0xE7E), 0);
    pArg3->n00 = sub_0000000143EACE90((Object_143EACE90*)tLocal1.p70);
    pArg4->n00 = sub_0000000143EACEF0(tLocal1.p70);
}
