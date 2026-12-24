// Starting point from Iblis-2R, Release 0x1401B97B0 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc{char unknown0[0x124];unsigned flags;int unknown128,requestExtra;char unknown130[0x8D];unsigned char version;};
struct Record_1401B7560{char unknown0[0x140];short cltMissileA,cltMissileB;char unknown144[0x28];int cltCalc0;};
Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
struct Tables{char unknown0[0x1128];int missileCount;};
struct D2DataTablesSlotStrc{Tables* tables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[4];
int sub_00000001401B9670(D2UnitStrc*,int,int,int,int);
int SKILLSEMON_CreateMissileFan(D2UnitStrc*,int,int,int,int,int);
// Full actual SkillsEMon.cpp166 Request/fan138 ordinary projectile roles remain opaque;
// current Fan physical order count-before-skill and sixth extra field retained, no downstreambody work.
struct Object_1401B5340;
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
inline unsigned char Version(D2UnitStrc*u){if(!u)return 0;return u->version;}
// non-original unsigned32 value view preserves actual extra-field bits/all-ones null sentinel at physical int call boundary.
inline unsigned Extra(D2UnitStrc*u){unsigned value=~0u;if(u)value=static_cast<unsigned>(u->requestExtra);return value;}
#line 472 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
__forceinline int Count(unsigned char version){D2_ASSERT(nMissile >= -1 && nMissile < DataTablesGetNumMissileStats(ver));return g_aDataTables[version].tables->missileCount;}
// Full primary SkillsEMon.cpp183 CltMissileFan, actual source three inputs despite stale void callback cast.
// 0x00000001408A8B80
int sub_00000001408A8B80(D2UnitStrc*u,int skill,int level){auto version=Version(u);auto record=sub_000000014038E5C0(version,skill);if(!record)return 0;if(u)u->flags|=0x40;int missileA=record->cltMissileA;if(missileA>=0&&missileA<Count(version))sub_00000001401B9670(u,missileA,skill,level,0);int missileB=record->cltMissileB;if(missileB>=0&&missileB<Count(version)){int count=sub_0000000140AE7590(version,reinterpret_cast<Object_1401B5340*>(u),record->cltCalc0,skill,level);SKILLSEMON_CreateMissileFan(u,missileB,count,skill,level,Extra(u));}return 1;}
