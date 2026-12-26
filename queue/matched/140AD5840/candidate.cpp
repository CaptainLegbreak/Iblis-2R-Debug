// Walks from a point in a direction, tile by tile, up to a distance: hands back the tile that lies best in the direction and what blocks the way, if something does.
#include "D2Assert.h"

// iblis: std:c++17
// iblis: std:c++17
#include <initializer_list>
#include "D2Assert.h"
struct D2Vector
{
    float fX;                               // 0x00
    float fY;                               // 0x04
};
struct D2PathCoordStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2RoomStrc;
struct D2PathInfoStrc
{
    char ab00[0x8];                         // 0x00
    D2RoomStrc* pStartRoom;                      // 0x08
    char ab10[0x20];                        // 0x10
    int nCollisionPattern;                           // 0x30
    int nCollisionMask;                              // 0x34
};
struct D2AxisListStrc
{
    const D2Vector* pBegin;                 // 0x00
    const D2Vector* pEnd;                   // 0x08
};
struct D2AxesStrc
{
    D2Vector tX;                            // 0x00
    D2Vector tMinusX;                       // 0x08
    D2Vector tY;                            // 0x10
    D2Vector tMinusY;                       // 0x18
};
struct D2AxisVectorStrc
{
    char ab00[0x38];                          // 0x00
};
extern const D2Vector g_tAxisX;   // 0x0000000145CEB510
extern const D2Vector g_tAxisY;   // 0x0000000145CEB518
D2Vector sub_0000000140388C40(const D2Vector& tFirst, const D2Vector& tSecond);   // 0x0000000140388C40
// iblis: differs the records it takes are written out in this unit
float sub_0000000140396180(const D2Vector& tVector);   // 0x0000000140396180
// iblis: differs the records it takes are written out in this unit
D2Vector sub_000000014040E7A0(const D2Vector& tVector, float fFactor);   // 0x000000014040E7A0
// iblis: differs the records it takes are written out in this unit
D2Vector sub_000000014040E800(const D2Vector& tFirst, const D2Vector& tSecond);   // 0x000000014040E800
// iblis: differs the records it takes are written out in this unit
float sub_0000000140508DE0(const D2Vector& tFirst, const D2Vector& tSecond);   // 0x0000000140508DE0
// iblis: differs the records it takes are written out in this unit
float sub_0000000140508E30(const D2Vector& tVector);   // 0x0000000140508E30
// iblis: differs the records it takes are written out in this unit
bool sub_00000001405349A0(const D2Vector& tVector);   // 0x00000001405349A0
// iblis: differs the records it takes are written out in this unit
D2Vector sub_0000000140534B10(const D2Vector& tVector);   // 0x0000000140534B10
// iblis: differs the records it takes are written out in this unit
bool bcIsZeroSafe(float);   // 0x0000000140732870
float sub_0000000140739980(float fValue);   // 0x0000000140739980
D2Vector sub_000000014073B180(const D2Vector& tVector);   // 0x000000014073B180
// iblis: differs the records it takes are written out in this unit
bool sub_00000001409F19C0(float fFirst, float fSecond, float fSmall);   // 0x00000001409F19C0
unsigned short sub_0000000140A35740(D2RoomStrc* pStartRoom, int nX, int nY, int nCollisionPattern, int nCollisionMask);   // 0x0000000140A35740
// iblis: differs the records it takes are written out in this unit
void* sub_0000000140AD9380(void* pAllocator);   // 0x0000000140AD9380
void sub_0000000140AD9390(D2AxisVectorStrc* pVector, std::initializer_list<D2Vector> tList, void* pAllocator);   // 0x0000000140AD9390
void sub_0000000140AD9550(D2AxisVectorStrc* pVector);   // 0x0000000140AD9550
const D2Vector* sub_0000000140ADAD10(D2AxisVectorStrc* pVector);   // 0x0000000140ADAD10
const D2Vector* sub_0000000140ADADA0(D2AxisVectorStrc* pVector);   // 0x0000000140ADADA0
D2Vector sub_0000000140B085C0(D2PathCoordStrc tCoord);   // 0x0000000140B085C0
// iblis: differs the records it takes are written out in this unit
D2PathCoordStrc sub_0000000140B08610(D2Vector tVector);   // 0x0000000140B08610
// iblis: differs the records it takes are written out in this unit



// 0x0000000140AD5840
void sub_0000000140AD5840(D2PathInfoStrc* ptInfo, const D2Vector& tFrom, const D2Vector& tDirection, int nMaxDistance, D2PathCoordStrc* ptBest, float* pfDistance, float* pfDot, unsigned short* pnBlocked)
{
    D2PathCoordStrc tFirst = sub_0000000140B08610(tFrom);
    *ptBest = tFirst;
    *pfDistance = 0.0f;
    *pfDot = -1.0f;
    *pnBlocked = 0;
    float fDistance = 0.0f;
    D2Vector tPosition = tFrom;
    while ((float)nMaxDistance > fDistance)
    {
        D2PathCoordStrc tHere = sub_0000000140B08610(tPosition);
        D2Vector tTile = sub_0000000140B085C0(tHere);
        unsigned short nBlocked = 0;
        if (tFirst.nX != tHere.nX || tFirst.nY != tHere.nY)
            nBlocked = sub_0000000140A35740(ptInfo->pStartRoom, tHere.nX, tHere.nY, ptInfo->nCollisionPattern, ptInfo->nCollisionMask);
        if (!nBlocked)
        {
            fDistance = sub_0000000140508E30(sub_0000000140388C40(tTile, tFrom));
            D2Vector tToTile = sub_0000000140388C40(tTile, tFrom);
            if (sub_00000001405349A0(tToTile))
            {
                float fDot = sub_0000000140508DE0(tDirection, sub_0000000140534B10(tToTile));
                const float fSmall = 9.99999975e-05f;
                if (fDot > *pfDot || sub_00000001409F19C0(fDot, *pfDot, fSmall))
                {
                    *ptBest = tHere;
                    *pfDistance = fDistance;
                    *pfDot = fDot;
                }
            }
        }
        else
        {
            *pnBlocked = nBlocked;
            break;
        }
        unsigned char nAllocator;
        D2AxisVectorStrc tVector;
        sub_0000000140AD9390(&tVector, { g_tAxisX, sub_000000014073B180(g_tAxisX), g_tAxisY, sub_000000014073B180(g_tAxisY) }, sub_0000000140AD9380(&nAllocator));
        bool advancedTile = false;
        D2AxisVectorStrc* pAxes = &tVector;
        const D2Vector* pAxis = sub_0000000140ADAD10(pAxes);
        const D2Vector* pAxisEnd = sub_0000000140ADADA0(pAxes);
        for (; pAxis != pAxisEnd; ++pAxis)
        {
            const D2Vector& tAxis = *pAxis;
            D2Vector tEdge = sub_0000000140388C40(tTile, sub_000000014040E7A0(tAxis, 0.5f));
            float fSlope = sub_0000000140508DE0(tAxis, tDirection);
            if (bcIsZeroSafe(fSlope))
            {
                float fSteps = sub_0000000140508DE0(sub_0000000140388C40(tEdge, tPosition), tAxis) / fSlope;
                if (fSteps >= 0.0f)
                {
                    D2Vector tCrossing = sub_000000014040E800(tPosition, sub_000000014040E7A0(tDirection, fSteps));
                    if (sub_0000000140396180(sub_0000000140388C40(tCrossing, tEdge)) <= sub_0000000140739980(0.5f))
                    {
                        tPosition = sub_000000014040E800(tCrossing, sub_000000014040E7A0(tDirection, 0.00999999978f));
                        advancedTile = true;
                        break;
                    }
                }
            }
        }
#line 666 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
        D2_ASSERT(advancedTile);
        sub_0000000140AD9550(&tVector);
    }
}
