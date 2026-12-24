// Starting point from Iblis-2R, Release 0x1401BF210 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Complete primary SkillDesc_004E1FF0.cpp1584/1613/1642, validated ClientDo67/68/69 source table prefix.
struct Unit{char a[0x124];unsigned flags;char b[0x95];unsigned char version;};
struct Record_1401B7560{char a[0x190];int calc;};
Record_1401B7560*sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int sub_000000014089F2E0(Unit*,int); // 0x000000014089F2E0
struct Object_1401B5340;
int sub_0000000140AE7590(unsigned char,Object_1401B5340*,int,int,int); // 0x0000000140AE7590
int SKILLDESC_CreateMissileVolley(Unit*,int,int,int,int,int,int,int); // 0x000000014089CE10
// Full primary SkillDesc.cpp3936 proves ordinary local missile fan creation/rotation/animation-speed role, opaque unchanged.
struct Tables{char a[0x1128];int count;};struct D2DataTablesSlotStrc{Tables*tables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[];
inline unsigned char Version(Unit*u){if(!u)return 0;return u->version;}
#line 165 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsDruid.cpp"
__forceinline Tables*GetTables(unsigned char v){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));return g_aDataTables[v].tables;}
// 0x000000014089C3A0
int SKILLDESC_CltDoMissileFanB(Unit*u,int id,int level){auto version=Version(u);auto row=sub_000000014038E5C0(version,id);if(!row)return 0;const int missile=sub_000000014089F2E0(u,id);if(missile<0||missile>=GetTables(version)->count)return 0;if(u)u->flags|=0x40;const int count=sub_0000000140AE7590(version,reinterpret_cast<Object_1401B5340*>(u),row->calc,id,level);if(count<=0)return 0;return SKILLDESC_CreateMissileVolley(u,count,missile,id,level,256,0,1);}
