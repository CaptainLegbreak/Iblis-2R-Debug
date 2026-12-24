// Starting point from Iblis-2R, Release 0x140364B50 (another build of the same source): right about what the function does, not about Debug's exact form.
// Supported source identity: refs/d2r93847/unpaired/14042F990.cpp, corroborated by
// Codex Source/D2Game/Skills/Skills.cpp1925 SKILLS_SrvSt01_Attack_LeftHandSwing.
// Complete current call/argument flow corroborates compiled similarity hint .893.
#include "D2Assert.h"
struct D2GameStrc;
// Non-original partial Unit prefix view; only the two sequence-frame fields are consumed here.
struct D2UnitStrc {char gap[0x5C];int sequenceFrame,currentFrame;};
int UNITS_GetFrameBonus(D2UnitStrc*);
struct Unit_140255BE0;
void* STATES_CheckStateMaskOnUnit(Unit_140255BE0*,unsigned);
int SKILLS_AllocTransformSkillCombat(D2GameStrc*,D2UnitStrc*,int);
struct Unit;
int COMPOSIT_IsWeaponBowOrXBow(Unit* unit);   // 0x00000001409D4660
int SKILLS_CanUseWeaponAmmo(void*);
void PLRMODE_HandleDepletedWeapons(void* game,Unit* player);
void PLRMODE_BreakDepletedWeapons(void*,void*);
__forceinline void UNITS_SetCurrentSequenceFrame(D2UnitStrc*u,int frame){D2_ASSERT(u);u->sequenceFrame=frame<<8;u->currentFrame=frame<<8;}
// 0x0000000140BFA830
int SKILLS_SrvSt01_Attack_LeftHandSwing(D2GameStrc*g,D2UnitStrc*u,int skill,int level){
 UNITS_SetCurrentSequenceFrame(u,UNITS_GetFrameBonus(u));
 // Canonical tree uses void* for this mask helper; actual Codex int result and native TEST EAX establish low32 mask-value view.
 if(static_cast<unsigned>(reinterpret_cast<unsigned long long>(STATES_CheckStateMaskOnUnit(reinterpret_cast<Unit_140255BE0*>(u),39))))return SKILLS_AllocTransformSkillCombat(g,u,level);
 if(!COMPOSIT_IsWeaponBowOrXBow((Unit*)u)||SKILLS_CanUseWeaponAmmo(u))return 1;
 PLRMODE_HandleDepletedWeapons(g, (Unit*)u);PLRMODE_BreakDepletedWeapons(g,u);return 0;
}
