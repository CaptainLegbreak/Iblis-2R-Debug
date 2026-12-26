// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"
#include <initializer_list>

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct D2AxisVectorStrc;
struct D2PathInfoStrc;
struct Object_140AD5DB0;
struct Object_140AD5DB0_2;
struct Object_140AD5DB0_4;
struct Object_140AD5DB0_6;
struct Object_140AD5DB0_7;
struct Extra2_140AD9430
{
    Extra2_140AD9430();   // 0x0000000140AD9380
    // iblis: differs a constructor
};
struct D2PathCoordStrc
{
    unsigned short wX;                  // 0x00
    unsigned short wY;                  // 0x02
};
struct D2Vector
{
    float x;                            // 0x00
    float y;                            // 0x04
};
#pragma pack(push, 1)
struct Object_140AD5DB0
{
    unsigned int n00;                   // 0x00
    unsigned int n04;                   // 0x04
    char _unk0x08[0x28];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x90];
    D2PathCoordStrc aC8[89];
    D2Vector t22C;                      // 0x22C
    char _unk0x234[0xC];
    D2Vector t240;                      // 0x240
    D2Vector t248;                      // 0x248
    unsigned short n250;                // 0x250
};
#pragma pack(pop)
struct Object_140AD5DB0_2
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_140AD5DB0_4
{
    void* _unk0x00[4];
};
struct Object_140AD5DB0_6
{
    long long _unk0x00[12];
};
struct Object_140AD5DB0_7
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern const D2Vector g_0000000145CEB4A8;   // 0x0000000145CEB4A8
D2Vector sub_0000000140388C40(D2Vector const&, D2Vector const&);   // 0x0000000140388C40
// iblis: differs the records it takes are written out in this unit
float sub_0000000140508DE0(D2Vector const&, D2Vector const&);   // 0x0000000140508DE0
// iblis: differs the records it takes are written out in this unit
bool sub_00000001405349A0(D2Vector const&);   // 0x00000001405349A0
// iblis: differs the records it takes are written out in this unit
D2Vector sub_0000000140534B10(D2Vector const&);   // 0x0000000140534B10
// iblis: differs the records it takes are written out in this unit
int sub_000000014073A940(float*);   // 0x000000014073A940
bool sub_000000014073B010(D2Vector const&, D2Vector const&);   // 0x000000014073B010
// iblis: differs the records it takes are written out in this unit
bool sub_00000001409F19C0(float, float, float);   // 0x00000001409F19C0
float sub_00000001409F3520(float);   // 0x00000001409F3520
void sub_0000000140AD5840(D2PathInfoStrc*, D2Vector const&, D2Vector const&, int, D2PathCoordStrc*, float*, float*, unsigned short*);   // 0x0000000140AD5840
void sub_0000000140AD92F0(void*, void*, void*, void*, void*);   // 0x0000000140AD92F0
void sub_0000000140AD9430(void*, std::initializer_list<float>, const Extra2_140AD9430&);   // 0x0000000140AD9430
// iblis: differs a list of elements is passed
void sub_0000000140AD9570(void*);   // 0x0000000140AD9570
bool sub_0000000140AD95B0(D2Vector const&, D2Vector const&);   // 0x0000000140AD95B0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140ADA410(void*, D2Vector const&, D2PathCoordStrc const&);   // 0x0000000140ADA410
// iblis: differs the records it takes are written out in this unit
D2Vector const* sub_0000000140ADAD10(D2AxisVectorStrc*);   // 0x0000000140ADAD10
D2Vector const* sub_0000000140ADADA0(D2AxisVectorStrc*);   // 0x0000000140ADADA0
D2Vector sub_0000000140B085C0(D2PathCoordStrc);   // 0x0000000140B085C0
// iblis: differs the records it takes are written out in this unit
extern "C" float roundf(float);
extern "C" float sinf(float);
extern "C" float cosf(float);
extern "C" float atan2f(float, float);

// 0x0000000140AD5DB0
int sub_0000000140AD5DB0(Object_140AD5DB0_2* pArg1)
{
    Object_140AD5DB0* pPath = (Object_140AD5DB0*)pArg1->p38;
    pPath->n30 = 0;
    pPath->n34 = 0;
    if (sub_0000000140AD95B0(pPath->t22C, g_0000000145CEB4A8))
    {
        return 0;
    }
    D2Vector tPosition;
    tPosition.x = (float)pPath->n00 / 65536.0f;
    tPosition.y = (float)pPath->n04 / 65536.0f;
    D2PathCoordStrc tStart;
    tStart.wX = (unsigned short)(pPath->n00 >> 16);
    tStart.wY = (unsigned short)(pPath->n04 >> 16);
    D2Vector tTilePosition = sub_0000000140B085C0(tStart);
    D2Vector tDirection = pPath->t22C;
    float fLocal2 = sub_00000001409F3520(atan2f(tDirection.y, tDirection.x));
    float fLocal3 = 0.785398185f;
    float fLocal4 = roundf(fLocal2 / 0.785398185f) * 0.785398185f;
    D2Vector tSnapped;
    tSnapped.x = cosf(fLocal4);
    tSnapped.y = sinf(fLocal4);
    float fLocal6 = 0.980000019f;
    bool bMoved = sub_000000014073B010(pPath->t240, g_0000000145CEB4A8) && sub_0000000140508DE0(tDirection, pPath->t248) >= 0.980000019f;
    float fLocal7 = sub_000000014073B010(pPath->t240, g_0000000145CEB4A8) ? 1.5f : 0.5f;
    int nLocal8 = 10;
    float fDistance = 0.0f;
    float fAlignment = -1.0f;
    unsigned short nBlocked = 0;
    D2PathCoordStrc tEnd;
    sub_0000000140AD5840((D2PathInfoStrc*)pArg1, tPosition, tDirection, 10, &tEnd, &fDistance, &fAlignment, &nBlocked);
    if (tStart.wX == tEnd.wX && tStart.wY == tEnd.wY)
    {
        sub_0000000140AD5840((D2PathInfoStrc*)pArg1, tPosition, tSnapped, 10, &tEnd, &fDistance, &fAlignment, &nBlocked);
    }
    if (tStart.wX == tEnd.wX && tStart.wY == tEnd.wY)
    {
        sub_0000000140AD5840((D2PathInfoStrc*)pArg1, tTilePosition, tSnapped, 10, &tEnd, &fDistance, &fAlignment, &nBlocked);
        if (fDistance >= fLocal7 && (tStart.wX != tEnd.wX || tStart.wY != tEnd.wY))
        {
            pPath->aC8[0] = tStart;
            pPath->aC8[1] = tEnd;
            pPath->n34 = 2;
            pPath->t240 = g_0000000145CEB4A8;
            pPath->t248 = g_0000000145CEB4A8;
        }
    }
    if (!pPath->n34 && fDistance >= fLocal7 && (tStart.wX != tEnd.wX || tStart.wY != tEnd.wY))
    {
        pPath->aC8[0] = tEnd;
        pPath->n34 = 1;
        pPath->t240 = g_0000000145CEB4A8;
        pPath->t248 = g_0000000145CEB4A8;
    }
    else
    {
        if (!pPath->n34)
        {
            Object_140AD5DB0_4 tLocal9;
            sub_0000000140AD92F0(&tLocal9, &tStart, &pPath, &tPosition, &tTilePosition);
            if (bMoved)
            {
                D2Vector tOldWay = sub_0000000140534B10(pPath->t240);
                float fOldDistance = 0.0f;
                float fLocal10 = -1.0f;
                unsigned short nOldBlocked = 0;
                float fLocal11 = 1.5f;
                D2PathCoordStrc tOldEnd;
                if (sub_0000000140508DE0(tOldWay, tDirection) < cosf(0.785398185f) - 1.1920929e-07f)
                {
                    float fLocal12 = atan2f(tOldWay.y, tOldWay.x);
                    float fLocal13 = atan2f(tDirection.y, tDirection.x);
                    float fLocal14 = sub_00000001409F3520(fLocal13 - fLocal12);
                    float fLocal15 = fLocal12 + 0.785398185f * (float)sub_000000014073A940(&fLocal14);
                    D2Vector tTurned;
                    tTurned.x = cosf(fLocal15);
                    tTurned.y = sinf(fLocal15);
                    sub_0000000140AD5840((D2PathInfoStrc*)pArg1, tTilePosition, tTurned, 10, &tOldEnd, &fOldDistance, &fLocal10, &nOldBlocked);
                    if (fOldDistance > 1.5f)
                    {
                        tOldWay = tTurned;
                        pPath->t240 = tOldWay;
                        pPath->t248 = tDirection;
                    }
                }
                if (1.5f >= fOldDistance)
                {
                    sub_0000000140AD5840((D2PathInfoStrc*)pArg1, tTilePosition, tOldWay, 10, &tOldEnd, &fOldDistance, &fLocal10, &nOldBlocked);
                }
                if (fOldDistance > 0.0f)
                {
                    sub_0000000140ADA410(&tLocal9, tOldWay, tOldEnd);
                }
            }
            if (!pPath->n34)
            {
                Object_140AD5DB0_6 tLocal18;
                sub_0000000140AD9430(&tLocal18, std::initializer_list<float>{ 1.0f, 0.0f, -1.0f, 0.0f, 0.0f, 1.0f, 0.0f, -1.0f, 1.0f, 1.0f, -1.0f, 1.0f, 1.0f, -1.0f, -1.0f, -1.0f }, Extra2_140AD9430());
                float fBestAlignment = -1.0f;
                float fBestDistance = 0.0f;
                int nLocal19 = -1;
                void* pLocal20 = &tLocal18;
                Object_140AD5DB0_7* pLocal21 = (Object_140AD5DB0_7*)sub_0000000140ADAD10((D2AxisVectorStrc*)pLocal20);
                void* pLocal22 = (void*)sub_0000000140ADADA0((D2AxisVectorStrc*)pLocal20);
                for (; pLocal21 != pLocal22; pLocal21 = (Object_140AD5DB0_7*)(&pLocal21->n08))
                {
                    D2Vector* pLocal23 = (D2Vector*)pLocal21;
                    ++nLocal19;
                    D2Vector tLocal24 = sub_0000000140534B10(*pLocal23);
                    float fWayDistance = 0.0f;
                    float fLocal25 = -1.0f;
                    unsigned short nWayBlocked = 0;
                    D2PathCoordStrc tWayEnd;
                    sub_0000000140AD5840((D2PathInfoStrc*)pArg1, tTilePosition, tLocal24, 10, &tWayEnd, &fWayDistance, &fLocal25, &nWayBlocked);
                    if (tStart.wX == tWayEnd.wX && tStart.wY == tWayEnd.wY && fBestDistance > fWayDistance)
                    {
                        continue;
                    }
                    float fLocal26 = 1.0f;
                    if (1.0f > fWayDistance && fBestDistance >= 1.0f)
                    {
                        continue;
                    }
                    D2Vector tLocal27 = sub_0000000140B085C0(tWayEnd);
                    float fWayAlignment = 0.0f;
                    float fLocal28 = 0.0f;
                    if (tStart.wX != tWayEnd.wX || tStart.wY != tWayEnd.wY)
                    {
#line 925 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
                        D2_ASSERT_TEXT(sub_00000001405349A0(sub_0000000140388C40(tLocal27, tPosition)), "bcIsZeroSafe(tilePos - startPos)");
                        fWayAlignment = sub_0000000140508DE0(tDirection, sub_0000000140534B10(sub_0000000140388C40(tLocal27, tPosition)));
                        fLocal28 = sub_0000000140508DE0(tSnapped, sub_0000000140534B10(sub_0000000140388C40(tLocal27, tTilePosition)));
                    }
                    if (-1.1920929e-07f > fLocal28)
                    {
                        continue;
                    }
                    float fLocal34 = 0.100000001f;
                    if (sub_00000001409F19C0(fWayAlignment, fBestAlignment, 0.100000001f) && fBestDistance > fWayDistance)
                    {
                        continue;
                    }
                    if (fBestAlignment > fWayAlignment)
                    {
                        continue;
                    }
                    if (bMoved && -1.1920929e-07f > sub_0000000140508DE0(*pLocal23, pPath->t240))
                    {
                        continue;
                    }
                    sub_0000000140ADA410(&tLocal9, tLocal24, tWayEnd);
                    pPath->t240 = *pLocal23;
                    pPath->t248 = tDirection;
                    pPath->n250 = nBlocked;
                    fBestAlignment = fWayAlignment;
                    fBestDistance = fWayDistance;
                }
                sub_0000000140AD9570(&tLocal18);
            }
        }
    }
    return pPath->n34;
}
