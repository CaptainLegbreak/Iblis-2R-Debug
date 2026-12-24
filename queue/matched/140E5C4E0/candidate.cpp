#include "D2Assert.h"
// Full ordinary SkillMonst and SUnit.cpp754 target getter. The latter calls real ValidateTargetUnit first, then PATH_GetTargetUnit and excludes self.
struct D2GameStrc{char p[0x106];unsigned char version;};struct UNIT;struct Path{char p[0x70];UNIT*target;};
struct UNIT{int type;char p4[0x38-4];Path*path;char p40[0x12C-0x40];unsigned context;};
void Validate(D2GameStrc*,UNIT*); // 0x0000000140C9B350
void Drain(D2GameStrc*,UNIT*,UNIT*,int,unsigned char); // 0x0000000140C1E780
void FreeCombat(D2GameStrc*,UNIT*,UNIT*); // 0x0000000140C22DB0
int StartSkill(D2GameStrc*,UNIT*,int,int,int); // 0x0000000140BF5540
UNIT* Target(D2GameStrc*g,UNIT*u);   // 0x0000000140C9B350
// 0x0000000140E5C4E0
int FireHit(D2GameStrc*g,UNIT*u,int skill,int level){auto target=Target(g,u);if(!target)return 0;Drain(g,u,target,0,1);FreeCombat(g,u,target);return StartSkill(g,u,skill,level,0);}
