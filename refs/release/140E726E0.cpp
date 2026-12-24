// Starting point from Iblis-2R, Release 0x140418110 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
struct D2UnitStrc{char pad[0x124];unsigned flags;};
struct D2GameStrc{char pad[0x106];unsigned char version;};
struct Skill{char pad[0x68];short missile;char pad6A[0x126];unsigned calc[4];};
struct Tables{char pad[0x1128];int missileCount;};struct D2DataTablesSlotStrc{Tables*tables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[4];
void* GetSkill(unsigned char,int); // 0x000000014038E5C0
int Evaluate(unsigned char,D2UnitStrc*,unsigned,int,int); // 0x0000000140AE7590
int Volley(D2GameStrc* pGame, D2UnitStrc* pUnit, int nMissile, int nCount, int nSkill, int nSkillLevel);
// Actual primary complete SkillDruid.cpp602/675 spread helper ordinary sevenformals; implementation staysopaque.
inline int MissileCount(unsigned char version){D2_ASSERT(version>=1&&version<=3);return g_aDataTables[version].tables->missileCount;}
// Complete primarySkillDruid_005D1080.cpp719/005D1CD0 +fullsupported5874A0, currentDWORDcount1160 andactual6slot reordered Volley missile/count ABI retained.
// 0x0000000140E726E0
int SKILLS_SrvDo130_VineAttack(D2GameStrc*g,D2UnitStrc*u,int skill,int level){auto row=(const Skill*)GetSkill(g->version,skill);if(!row)return 0;const int missile=row->missile;if(missile<=0||missile>=MissileCount(g->version))return 0;if(u)u->flags|=0x40;const int count=Evaluate(g->version,u,row->calc[0],skill,level);if(count<=0)return 0;Volley(g, u, missile, count, skill, level);return 1;}
