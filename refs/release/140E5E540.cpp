// Starting point from Iblis-2R, Release 0x14042C430 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
// Full ordinary SkillMonst and SUnit.cpp754 target getter. The latter calls real ValidateTargetUnit first, then PATH_GetTargetUnit and excludes self.
struct D2GameStrc{char p[0x106];unsigned char version;};struct D2UnitStrc;struct Path{char p[0x70];D2UnitStrc*target;};
struct D2UnitStrc{int type;char p4[0x38-4];Path*path;char p40[0x12C-0x40];unsigned context;};
void Validate(D2GameStrc*,D2UnitStrc*); // 0x0000000140C9B350
void Drain(D2GameStrc*,D2UnitStrc*,D2UnitStrc*,int,unsigned char); // 0x0000000140C1E780
void FreeCombat(D2GameStrc*,D2UnitStrc*,D2UnitStrc*); // 0x0000000140C22DB0
int StartSkill(D2GameStrc*,D2UnitStrc*,int,int,int); // 0x0000000140BF5540
inline D2UnitStrc* Target(D2GameStrc*g,D2UnitStrc*u){Validate(g,u);D2_ASSERT(u);D2_ASSERT(u->type!=5);auto p=u->path;if(!p)return nullptr;auto target=p->target;return target!=u?target:nullptr;}
struct SkillRecord{char p[0x68];short missile;};struct Tables{char p[0x1128];int missileCount;};struct D2DataTablesSlotStrc{Tables*pDataTables;void*unused;};
extern D2DataTablesSlotStrc g_aDataTables[];
void* sub_000000014038E5C0(unsigned char,int); // 0x000000014038E5C0
int ModeMissile(D2UnitStrc*,int);
D2UnitStrc* sub_0000000140BF0E50(D2GameStrc*,int,D2UnitStrc*,int,int,int,int,int,int,int,int); // 0x0000000140BF0E50
inline int MissileCount(unsigned char v){D2_ASSERT(v>=1&&v<=3);return g_aDataTables[v].pDataTables->missileCount;}
// 0x0000000140E5E540
int QuickStrike(D2GameStrc*g,D2UnitStrc*u,int skill,int level){auto rec=reinterpret_cast<SkillRecord*>(sub_000000014038E5C0(g->version,skill));if(!rec)return 0;auto target=Target(g,u);if(!target)return 0;Drain(g,u,target,0,1);FreeCombat(g,u,target);int id=rec->missile;if(id<0){if(u&&u->type==1)id=ModeMissile(u,1);if(id<0)return 0;}if(id<MissileCount(g->version)){sub_0000000140BF0E50(g,id,u,skill,level,u->context,0,0,0,0,1);return 1;}return 0;}
