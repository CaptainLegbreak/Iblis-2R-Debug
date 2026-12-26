// Finds the first point of a list that a path in a direction may be cut at, and where it is cut.
#include "D2Assert.h"

// iblis: std:c++17
// iblis: std:c++17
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
D2Vector sub_0000000140388C40(const D2Vector& tFirst, const D2Vector& tSecond);   // 0x0000000140388C40
// iblis: differs the records it takes are written out in this unit
D2Vector sub_0000000140534B80(const D2Vector& tVector);   // 0x0000000140534B80
// iblis: differs the records it takes are written out in this unit
int sub_0000000140AD46A0(D2Vector tDirection, D2PathCoordStrc tFrom, const D2PathCoordStrc* atPoints, int nPoints, int nFirst, float fAngle);   // 0x0000000140AD46A0
// iblis: differs the records it takes are written out in this unit
D2PathCoordStrc sub_0000000140AD4930(D2Vector tDirection, D2PathCoordStrc tFrom, D2PathCoordStrc tPrevious, D2PathCoordStrc tNext, float fAngle, D2RoomStrc* hRoom);   // 0x0000000140AD4930
// iblis: differs the records it takes are written out in this unit
bool sub_0000000140AD95B0(const D2Vector& tFirst, const D2Vector& tSecond);   // 0x0000000140AD95B0
// iblis: differs the records it takes are written out in this unit
D2Vector sub_0000000140B085C0(D2PathCoordStrc tCoord);   // 0x0000000140B085C0
// iblis: differs the records it takes are written out in this unit
void LogWrite(const char* szLog, int nLevel, const char* szFile, int nLine, const char* szFormat, ...);   // 0x00000001437D6450



// 0x0000000140AD4B50
void sub_0000000140AD4B50(D2Vector tIdeal, D2PathCoordStrc tFrom, D2PathCoordStrc tBefore, const D2PathCoordStrc* atPoints, int nPoints, int nFirst, D2RoomStrc* hRoom, D2PathCoordStrc* ptPoint, int* pnIndex)
{
    const float fAngle = 0.785398185f;
    D2Vector tDirection = tIdeal;
    int nextIndex = sub_0000000140AD46A0(tDirection, tFrom, atPoints, nPoints, nFirst, fAngle);
    if (nextIndex < 0)
    {
#line 148 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
        LogWrite("\"PathCorrections\"", 2, __FILE__, __LINE__, "Unable to find a valid starting coordinate in ideal direction (%f, %f) from point (%lu, %lu)", tDirection.fX, tDirection.fY, tFrom.nX, tFrom.nY);
        D2Vector tTarget = sub_0000000140B085C0(atPoints[nPoints - 1]);
        D2Vector tTest = sub_0000000140B085C0(tFrom);
        if (sub_0000000140AD95B0(tTarget, tTest))
        {
            nextIndex = nPoints - 1;
#line 163 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
            LogWrite("\"PathCorrections\"", 2, __FILE__, __LINE__, "Target and test point are both (%lu, %lu). Setting next index to %d at the end", tFrom.nX, tFrom.nY, nextIndex);
        }
        else
        {
            tDirection = sub_0000000140534B80(sub_0000000140388C40(tTarget, tTest));
            nextIndex = sub_0000000140AD46A0(tDirection, tFrom, atPoints, nPoints, nFirst, fAngle);
        }
    }
#line 172 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    D2_ASSERT(nextIndex >= 0);
#line 177 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\PathMisc.cpp"
    LogWrite("\"PathCorrections\"", 2, __FILE__, __LINE__, "First valid clip index is %d", nextIndex);
    D2PathCoordStrc tPrevious = nextIndex > 0 ? atPoints[nextIndex - 1] : tBefore;
    D2PathCoordStrc tClipped = sub_0000000140AD4930(tDirection, tFrom, tPrevious, atPoints[nextIndex], fAngle, hRoom);
    *ptPoint = tClipped;
    *pnIndex = nextIndex;
}
