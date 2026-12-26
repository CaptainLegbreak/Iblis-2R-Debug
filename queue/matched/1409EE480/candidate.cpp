// Moves the target of a path that lies where the unit cannot stand towards the start, until it can: straight, or a step to either side.
struct D2AssertSite;
struct UNIT;
// iblis: std:c++17
#include "D2Assert.h"
struct VerifySite
{
    const char* szFile;
    int nLine;
    const char* szMessage;
    const char* szTitle;
    const char* szExpression;
    unsigned char nKind;
};
#define BC_VERIFIED(expr, text, message) \
    ((void)((expr) || ([](...) -> bool { \
        static VerifySite site = { __FILE__, __LINE__, message, "Verification Failed", "BC_VERIFY: " text, 2 }; \
        return D2_ReportAssert((D2AssertSite*)&site); }() && (__debugbreak(), 0))))
struct D2RoomStrc;
struct D2PathCoordStrc
{
    unsigned short nX;                      // 0x00
    unsigned short nY;                      // 0x02
};
struct D2DirectionStrc
{
    int nX;                                 // 0x00
    int nY;                                 // 0x04
};
struct D2PathStrc
{
    char ab00[0x40];                        // 0x00
    UNIT* hUnit;                            // 0x40
    int dwFlags;                            // 0x48
};
struct D2PathInfoStrc
{
    D2PathCoordStrc tStart;                 // 0x00
    D2PathCoordStrc tTarget;                // 0x04
    D2RoomStrc* pStartRoom;                      // 0x08
    char ab10[0x20];                        // 0x10
    int nCollisionPattern;                           // 0x30
    int nCollisionMask;                              // 0x34
    D2PathStrc* ptPath;                     // 0x38
};
#define PATH_MISSILE_MASK 0x40000
extern const D2DirectionStrc g_atDirections[];   // 0x0000000145CD1B20
int sub_00000001409EE310(D2PathInfoStrc* ptInfo);   // 0x00000001409EE310
// iblis: differs the records it takes are written out in this unit
int sub_0000000140A35850(D2RoomStrc* pStartRoom, int nX, int nY, int nCollisionPattern, int nCollisionMask);   // 0x0000000140A35850
// iblis: differs the records it takes are written out in this unit
void sub_0000000140B07C30(D2PathCoordStrc tFrom, D2PathCoordStrc tTo, int* anDirections);   // 0x0000000140B07C30
// iblis: differs the records it takes are written out in this unit

int UnitGetType(UNIT*);   // 0x00000001409F3CD0

// 0x00000001409EE480
int sub_00000001409EE480(D2PathInfoStrc* ptInfo)
{
    D2PathStrc* ptPath = ptInfo->ptPath;
#line 630 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Path\\Path.cpp"
    BC_VERIFIED(!(ptPath->dwFlags & PATH_MISSILE_MASK), "!(ptPath->dwFlags & PATH_MISSILE_MASK)", "");
    unsigned short nStartX = ptInfo->tStart.nX;
    unsigned short nStartY = ptInfo->tStart.nY;
    unsigned short nTargetX = ptInfo->tTarget.nX;
    unsigned short nTargetY = ptInfo->tTarget.nY;
    D2RoomStrc* pStartRoom = ptInfo->pStartRoom;
    int nCollisionPattern = ptInfo->nCollisionPattern;
    int nCollisionMask = ptInfo->nCollisionMask;
    UNIT* hUnit = ptInfo->ptPath->hUnit;
    int nUnitType = UnitGetType(hUnit);
    D2PathCoordStrc atNext[3];
    atNext[0].nX = nTargetX;
    atNext[0].nY = nTargetY;
    atNext[1].nX = nTargetX;
    atNext[1].nY = nTargetY;
    atNext[2].nX = nTargetX;
    atNext[2].nY = nTargetY;
    int anDirections[3];
    sub_0000000140B07C30(ptInfo->tTarget, ptInfo->tStart, anDirections);
    while (nStartX != atNext[0].nX || nStartY != atNext[0].nY)
    {
        atNext[0].nX = (unsigned short)(atNext[0].nX + g_atDirections[anDirections[0]].nX);
        atNext[0].nY = (unsigned short)(atNext[0].nY + g_atDirections[anDirections[0]].nY);
        if (!sub_0000000140A35850(pStartRoom, atNext[0].nX, atNext[0].nY, nCollisionPattern, nCollisionMask))
        {
            ptInfo->tTarget.nX = atNext[0].nX;
            ptInfo->tTarget.nY = atNext[0].nY;
            if (ptInfo->tTarget.nX == nStartX && ptInfo->tTarget.nY == nStartY)
                return 0;
            if (nUnitType == 0)
                sub_00000001409EE310(ptInfo);
            return 1;
        }
        atNext[1].nX = (unsigned short)(atNext[1].nX + g_atDirections[anDirections[1]].nX);
        atNext[1].nY = (unsigned short)(atNext[1].nY + g_atDirections[anDirections[1]].nY);
        if (!sub_0000000140A35850(pStartRoom, atNext[1].nX, atNext[1].nY, nCollisionPattern, nCollisionMask))
        {
            ptInfo->tTarget.nX = atNext[1].nX;
            ptInfo->tTarget.nY = atNext[1].nY;
            if (ptInfo->tTarget.nX == nStartX && ptInfo->tTarget.nY == nStartY)
                return 0;
            if (nUnitType == 0)
                sub_00000001409EE310(ptInfo);
            return 1;
        }
        if (anDirections[2] != 255)
        {
        atNext[2].nX = (unsigned short)(atNext[2].nX + g_atDirections[anDirections[2]].nX);
        atNext[2].nY = (unsigned short)(atNext[2].nY + g_atDirections[anDirections[2]].nY);
        if (!sub_0000000140A35850(pStartRoom, atNext[2].nX, atNext[2].nY, nCollisionPattern, nCollisionMask))
        {
            ptInfo->tTarget.nX = atNext[2].nX;
            ptInfo->tTarget.nY = atNext[2].nY;
            if (ptInfo->tTarget.nX == nStartX && ptInfo->tTarget.nY == nStartY)
                return 0;
            if (nUnitType == 0)
                sub_00000001409EE310(ptInfo);
            return 1;
        }
        }
        int anNewDirections[3];
        sub_0000000140B07C30(atNext[0], ptInfo->tStart, anNewDirections);
        anDirections[0] = anNewDirections[0];
    }
    return 0;
}
