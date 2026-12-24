#include "D2Assert.h"
struct D2ActiveRoomStrc;
struct Room_140263330;
struct D2DynamicPathStrc { unsigned short unknown0; unsigned short nX; unsigned short unknown4; unsigned short nY; char unknown[0x20-8]; D2ActiveRoomStrc* pRoom; };
struct D2StaticPathStrc { D2ActiveRoomStrc* pRoom; char unknown[8]; int nX; int nY; };
struct D2UnitStrc { int dwUnitType; char unknown[0x38-4]; union { D2DynamicPathStrc* pDynamicPath; D2StaticPathStrc* pStaticPath; }; char gap[0x124-0x40]; unsigned int dwFlags; };
// PATH_GetX/YPosition from Codex Path.cpp (006488C0/00648900), inlined by LTCG.
inline int PATH_GetXPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nX; }
inline int PATH_GetYPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nY; }
// Coordinate accessors from Codex Units.cpp, preserving their original branches.
int UNITS_GetX(D2UnitStrc* pUnit);   // 0x0000000140391D20
int UNITS_GetY(D2UnitStrc* pUnit);   // 0x0000000140391DF0
struct D2GameStrc;
int sub_0000000140CC8570(D2GameStrc* pGame, D2UnitStrc* pUnit, unsigned char nMaxDistance);   // 0x0000000140CC8570
void sub_0000000140CC95C0(void* pGame, void* pSource, int nX, int nY, unsigned char nFlag, int nZero, unsigned short nArg5); // 0x0000000140CC95C0
// 0x0000000140CC8830
void sub_0000000140CC8830(void* pGame, void* pSource, D2UnitStrc* pUnit, unsigned char nFlag, unsigned short nArg5)
{
    if (!pUnit) sub_0000000140CC8570((D2GameStrc*)pGame, (D2UnitStrc*)pSource, 2);
    else
    {
        int nY = UNITS_GetY(pUnit);
        int nX = UNITS_GetX(pUnit);
        sub_0000000140CC95C0(pGame, pSource, nX, nY, nFlag, 0, nArg5);
    }
}
