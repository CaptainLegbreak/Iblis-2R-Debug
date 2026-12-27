// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1405F3B40;
struct UNIT;
struct Object_143EACD00;
struct Object_143EACDD0;
struct Object_143EACE30;
struct Object_143EACE90;
struct Object_1403A2920;
struct Object_1403A2920_1;
struct Object_1403A2920
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[6];
    unsigned int n48;                   // 0x48
    int _unk0x4C;
    void* _unk0x50[2];
    void* p60;                          // 0x60
    void* _unk0x68[1];
};
struct Object_1403A2920_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
};

int sub_00000001405F0FC0(UNIT*);   // 0x00000001405F0FC0
int sub_00000001405F1000(UNIT*);   // 0x00000001405F1000
int sub_00000001405F1040(UNIT*);   // 0x00000001405F1040
int GFXUTIL_UnitSupportsMode(void*, unsigned char);   // 0x00000001405F38F0
int sub_00000001405F3B40(Object_1405F3B40*, void*, void*, int, int, void*, int, int);   // 0x00000001405F3B40
// iblis: differs the result is used here
void* UNITS_GetClientCoordX(UNIT const*);   // 0x00000001409F6E70
// iblis: differs the caller takes 8 bytes
void* UNITS_GetClientCoordY(UNIT const*);   // 0x00000001409F6F10
// iblis: differs the caller takes 8 bytes
bool sub_00000001409FBE30(UNIT*);   // 0x00000001409FBE30
// iblis: differs the types here are placeholders, and the code is the same
void _wassert(wchar_t const*, wchar_t const*, unsigned int);   // 0x0000000143A72220
int sub_0000000143E928B0(Object_143EACD00*, int, int);   // 0x0000000143E928B0
void* sub_0000000143EACDD0(Object_143EACDD0*);   // 0x0000000143EACDD0
// iblis: differs the caller takes 8 bytes
int sub_0000000143EACE30(Object_143EACE30*);   // 0x0000000143EACE30
int sub_0000000143EACE90(Object_143EACE90*);   // 0x0000000143EACE90
int sub_0000000143EACEF0(void*);   // 0x0000000143EACEF0

// 0x00000001403A2920
int CUNIT_GetUnitSelectRect(void* pArg1, int nArg2, unsigned char nArg3, unsigned int nArg4, Object_1403A2920_1* pArg5)
{
    if (!GFXUTIL_UnitSupportsMode(pArg1, nArg3))
    {
        return 0;
    }
    Object_1403A2920 tLocal1;
    __stosb((unsigned char*)(&tLocal1.n10), 0, 96);
    int nLocal2 = nArg3;
    if (!sub_00000001405F3B40((Object_1405F3B40*)(&tLocal1.n10), pArg1, 0, sub_00000001409FBE30((UNIT*)pArg1), nArg4, &tLocal1.n04, nLocal2, -1))
    {
        return 0;
    }
    if (!sub_0000000143E928B0((Object_143EACD00*)(&tLocal1.n10), 0, 1))
    {
        return 0;
    }
    void* pLocal3 = tLocal1.p60;
    if (pLocal3)
    {
        nArg4 <= tLocal1.n48 || (_wassert(L"(UINT)nAnimFrame <= tCelContext.dwCelsPerDirection", L"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\CUnit.cpp", 0x7DC), 0);
        int nLocal4 = sub_0000000143EACE90((Object_143EACE90*)pLocal3);
        pArg5->n00 = nLocal4 + (int)(long long)UNITS_GetClientCoordX((UNIT const*)pArg1) - 12;
        pArg5->n08 = pArg5->n00 + (int)(long long)sub_0000000143EACDD0((Object_143EACDD0*)pLocal3) + 24;
        tLocal1.n00 = sub_0000000143EACEF0(pLocal3);
        pArg5->n04 = tLocal1.n00 + (int)(long long)UNITS_GetClientCoordY((UNIT const*)pArg1) + 12;
        pArg5->n0C = pArg5->n04 - sub_0000000143EACE30((Object_143EACE30*)pLocal3) - 24;
        int nLocal5 = pArg5->n08 - pArg5->n00;
        if (nLocal5 < 32)
        {
            pArg5->n00 -= 32 - nLocal5 >> 1;
            pArg5->n08 = (32 - nLocal5 >> 1) + pArg5->n08;
        }
        int nLocal6 = pArg5->n04 - pArg5->n0C;
        if (nLocal6 < 32)
        {
            pArg5->n04 = (32 - nLocal6 >> 1) + pArg5->n04;
            pArg5->n0C -= 32 - nLocal6 >> 1;
        }
        int nLocal7 = sub_00000001405F0FC0((UNIT*)pArg1);
        int nLocal8 = sub_00000001405F1000((UNIT*)pArg1);
        nLocal8 += sub_00000001405F1040((UNIT*)pArg1);
        pArg5->n00 += nLocal7;
        pArg5->n08 += nLocal7;
        pArg5->n04 += nLocal8;
        pArg5->n0C += nLocal8;
        return 1;
    }
    return 0;
}
