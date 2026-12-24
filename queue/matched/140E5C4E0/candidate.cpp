#include "D2Assert.h"
// Full ordinary SkillMonst and SUnit.cpp754 target getter. The latter calls real ValidateTargetUnit first, then PATH_GetTargetUnit and excludes self.
struct D2GameStrc{char p[0x106];unsigned char version;};struct D2UnitStrc;struct Path{char p[0x70];D2UnitStrc*target;};
struct D2UnitStrc{int type;char p4[0x38-4];Path*path;char p40[0x12C-0x40];unsigned context;};
void Validate(D2GameStrc*,D2UnitStrc*); // 0x0000000140C9B350
void Drain(D2GameStrc*,D2UnitStrc*,D2UnitStrc*,int,unsigned char); // 0x0000000140C1E780
void FreeCombat(D2GameStrc*,D2UnitStrc*,D2UnitStrc*); // 0x0000000140C22DB0
int StartSkill(D2GameStrc*,D2UnitStrc*,int,int,int); // 0x0000000140BF5540
D2UnitStrc* Target(D2GameStrc*g,D2UnitStrc*u);   // 0x0000000140C9B350
// 0x0000000140E5C4E0
int FireHit(D2GameStrc*g,D2UnitStrc*u,int skill,int level){auto target=Target(g,u);if(!target)return 0;Drain(g,u,target,0,1);FreeCombat(g,u,target);return StartSkill(g,u,skill,level,0);}
