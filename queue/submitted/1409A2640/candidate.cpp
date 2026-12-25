#include "D2Assert.h"
struct ROOM;
struct Room_140263330;
struct D2DynamicPathStrc { unsigned short unknown0; unsigned short nX; unsigned short unknown4; unsigned short nY; char unknown[0x20-8]; ROOM* pRoom; };
struct D2StaticPathStrc { ROOM* pRoom; char unknown[8]; int nX; int nY; };
struct UNIT { int dwUnitType; int dwClassId; char unknown[0x38-8]; union { D2DynamicPathStrc* pDynamicPath; D2StaticPathStrc* pStaticPath; }; char gap[0x178-0x40];int cachedType,cachedClass,cachedSizeX,cachedSizeY; };
// PATH_GetX/YPosition from Codex Path.cpp (006488C0/00648900), inlined by LTCG.
inline int PATH_GetXPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nX; }
inline int PATH_GetYPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nY; }
// Coordinate accessors from Codex Units.cpp, preserving their original branches.
int UnitGetGameX(UNIT* pUnit);   // 0x0000000140391D20
int UnitGetGameY(UNIT* pUnit);   // 0x0000000140391DF0
int sub_00000001409F70C0(UNIT*); // 0x00000001409F70C0
int UnitCalculateSizeY(UNIT*); // 0x00000001409F7350
int sub_00000001409A2420(UNIT*,int,int,int); // 0x00000001409A2420
int GetCachedSizeX(UNIT* p);   // 0x00000001409F6FB0
// 0x00000001409A2640
int sub_00000001409A2640(UNIT* first,UNIT* second){int size=GetCachedSizeX(second);int y=UnitGetGameY(second);int x=UnitGetGameX(second);return sub_00000001409A2420(first,x,y,size);}
