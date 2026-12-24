// Starting point from Iblis-2R, Release 0x14017C240 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct ROOM;
struct Room_140263330;
struct D2DynamicPathStrc { unsigned short unknown0; unsigned short nX; unsigned short unknown4; unsigned short nY; char unknown[0x20-8]; ROOM* pRoom; };
struct D2StaticPathStrc { ROOM* pRoom; char unknown[8]; int nX; int nY; };
struct UNIT { int dwUnitType; char unknown[0x38-4]; union { D2DynamicPathStrc* pDynamicPath; D2StaticPathStrc* pStaticPath; }; char gap[0x124-0x40]; unsigned int dwFlags; };
// PATH_GetX/YPosition from Codex Path.cpp (006488C0/00648900), inlined by LTCG.
inline int PATH_GetXPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nX; }
inline int PATH_GetYPosition(D2DynamicPathStrc* pPath) { D2_ASSERT(pPath); return pPath->nY; }
// Coordinate accessors from Codex Units.cpp, preserving their original branches.
inline int UNITS_GetX(UNIT* pUnit) { switch(pUnit->dwUnitType) { case 2: case 4: case 5: return pUnit->pStaticPath->nX; default: if (pUnit->pDynamicPath) return PATH_GetXPosition(pUnit->pDynamicPath); return 0; } }
inline int UNITS_GetY(UNIT* pUnit) { switch(pUnit->dwUnitType) { case 2: case 4: case 5: return pUnit->pStaticPath->nY; default: if (pUnit->pDynamicPath) return PATH_GetYPosition(pUnit->pDynamicPath); return 0; } }

ROOM* UNITS_GetRoom(UNIT*); // 0x00000001409F7870
void sub_0000000140264BB0(ROOM*,int,int,unsigned int);
inline void UNITS_ClearFlags(UNIT* p,unsigned int flags){if(p)p->dwFlags&=~flags;}
// non-original: null-room wrapper expresses the observed collision guard while retaining argument evaluation.
inline void ResetCollision_14017C240(ROOM* room,int x,int y){if(room)sub_0000000140264BB0(room,x,y,0x1000);}
// 0x000000014071B660
int sub_000000014071B660(UNIT* pUnit,int nSkillId,int nSkillLevel){UNITS_ClearFlags(pUnit,14);ResetCollision_14017C240(UNITS_GetRoom(pUnit),UNITS_GetX(pUnit),UNITS_GetY(pUnit));return 1;}


