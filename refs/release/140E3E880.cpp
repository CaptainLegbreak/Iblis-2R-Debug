// Starting point from Iblis-2R, Release 0x1404235F0 (another build of the same source): right about what the function does, not about Debug's exact form.
// non-original: validated Win64 pointer identity representation only after the actual nullable path getter boundary, no extra accesses.
// Actual full SUnit754/Path1295 boundary: nullable path getter returns target, THEN self comparison even for nullpath; no fake source uses.
// Full primarySkillBar198 +supported5695D0 modernsharedattack entry. Labelled validated Win64 self-target identity view, no new accesses.
#include "D2Assert.h"
struct GamePrefix{char gap[0x106];unsigned char version;};struct UNIT;struct Path{char gap[0x70];UNIT*target;};struct UNIT{int type;char gap4[0x34];Path*path;};struct D2SkillsTxt{char gap[0x24d];unsigned char nHitClass;};
void* GetSkill(unsigned char,int); // 0x000000014038E5C0
void Validate(GamePrefix*,UNIT*); // 0x0000000140C9B350
inline UNIT* PATH_GetTargetUnit(Path*p){if(!p)return nullptr;return p->target;}
inline UNIT* Target(GamePrefix*g,UNIT*u){Validate(g,u);D2_ASSERT(u);D2_ASSERT(u->type!=5);auto word=reinterpret_cast<unsigned long long>(PATH_GetTargetUnit(u->path));return reinterpret_cast<UNIT*>(word!=reinterpret_cast<unsigned long long>(u)?word:0);}

int GenericAttack(GamePrefix*,UNIT*,UNIT*,const D2SkillsTxt*,int,int,int,unsigned char,bool); // 0x0000000140E3E250
// Full supported5695D0 ordinary shared attack caller role, allnine actualslots incl zero range/true finalbool retained, int result consumed; no callee/clobber reconstruction.
// 0x0000000140E3E880
int SKILLS_SrvSt32_Conversion_Bash_Stun_Concentrate_BearSmite(GamePrefix*g,UNIT*u,int skill,int level){auto row=static_cast<const D2SkillsTxt*>(GetSkill(g->version,skill));if(!row)return 0;auto target=Target(g,u);return GenericAttack(g,u,target,row,skill,level,0,row->nHitClass?row->nHitClass:128,true);}
