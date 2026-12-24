// Starting point from Iblis-2R, Release 0x1401BA710 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Complete primary Client/SKILLS/SkillsMon.cpp930/1153/1218; source-controlled ClientDo75/78/79.
struct Skill{char a[0x24];int x,y;};struct Skills{char a[0x18];Skill*used;};
struct D2UnitStrc{char a[0x100];Skills*skills;char b[0x24];int owner;char c[0x8D];unsigned char version;};
struct Record_1401B7560{char a[0x140];short missileA,missileB;char b[0x20];short sound;char c[0x52];int param[4];};

Record_1401B7560* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
inline unsigned char Version(D2UnitStrc*u){if(!u)return 0;return u->version;}
#line 809 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Skills\\SkillsEMon.cpp"
inline Skill*Used(D2UnitStrc*u){D2_ASSERT(nMissile >= 0 && nMissile < DataTablesGetNumMissileStats(ver));auto s=u->skills;if(!s)return nullptr;return s->used;}
struct Tables{char a[0x1128];int missiles;};struct D2DataTablesSlotStrc{Tables*tables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[];
__forceinline Tables*GetTables(unsigned char v){D2_ASSERT(v>=1&&v<=3);return g_aDataTables[v].tables;}
D2UnitStrc*sub_00000001401111A0(D2UnitStrc*,int,int,int,int,int,int,int,int);
void sub_0000000140236B70(D2UnitStrc*,int,int);
// Primary PATH_SetTargetPos became actual source-backed Unit coordinate setter; canonical16-bit coordinates preserved.
inline int Owner(D2UnitStrc*u){if(!u)return -1;return u->owner;}
// 0x00000001408A99F0
int SKILLSMON_MoveToSkillPos(D2UnitStrc*u,int id,int level){auto v=Version(u);auto rec=sub_000000014038E5C0(v,id);if(!rec)return 0;auto skill=Used(u);if(!skill)return 0;const int x=skill->x,y=skill->y;if(!x||!y)return 0;sub_0000000140236B70(u,x,y);const int missile=rec->missileA;if(missile>=0&&missile<GetTables(v)->missiles)sub_00000001401111A0(u,missile,x,y,id,level,Owner(u),0,0);return 1;}
