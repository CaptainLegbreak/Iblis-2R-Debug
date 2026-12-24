// Starting point from Iblis-2R, Release 0x1401BBF70 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc{char unknown0[0x1BD];unsigned char version;};
struct Record_1401B7560{char unknown0[0x144];short cltMissileC;};
Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
struct Tables{char unknown0[0x1128];int missileCount;};
struct D2DataTablesSlotStrc{Tables* tables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[4];
int sub_00000001401BBD20(D2UnitStrc*,int,int,int);
// Source-known SpawnMissileTowardTarget role from full primary SkillDesc1567 four-input call; opaque body unchanged.
inline unsigned char Version(D2UnitStrc*u){if(!u)return 0;return u->version;}
#line 164 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsNec.cpp"
inline int Count(unsigned char version){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));return g_aDataTables[version].tables->missileCount;}
// Full SkillDesc_004E1FF0.cpp1567; modern record getter/dataset context as independently verified06CD90.
// 0x000000014089A360
int sub_000000014089A360(D2UnitStrc*u,int skill,int level){auto version=Version(u);auto record=sub_000000014038E5C0(version,skill);if(record){int missile=record->cltMissileC;if(missile>=0&&missile<Count(version))return sub_00000001401BBD20(u,skill,level,missile);}return 0;}
