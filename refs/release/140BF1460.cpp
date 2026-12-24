// Starting point from Iblis-2R, Release 0x140363150 (another build of the same source): right about what the function does, not about Debug's exact form.
// Complete primary Skills.cpp1539 RemoveStateAndRefreshPassives; current393180 callbackbinding and supplied213000.cpp17 prove modernfour-slot ABI.
#include "D2Assert.h"
struct D2GameStrc;struct StatList;
struct D2UnitStrc{int type;char gap4[8];int mode;char gap10[0xC8];D2GameStrc*game;char gapE0[0x44];unsigned flags,flagsEx;};
struct Unit;
// Canonical pre-existing file-tag object referenced by verified3B6710; content opaque (pinnedpagezero), no literal-content reconstruction claim.
void sub_000000014037DFF0(void*,Unit*,int,int);
void sub_0000000140912380(D2UnitStrc* pUnit, int nState, int nOn);   // 0x0000000140912380
struct Unit_140185C60;
int sub_0000000140255B30(Unit_140185C60*,int);
void Animation(D2UnitStrc*,const char*,int);
void sub_00000001402487B0(D2UnitStrc*,bool);
void sub_0000000140318D70(D2GameStrc*,D2UnitStrc*);
inline int Dead(D2UnitStrc*u){if(!u)return 1;if(u->flags&0x10000)return 1;switch(u->type){case 0:return u->mode==0||u->mode==17;case 1:return u->mode==0||u->mode==12;default:return (u->flagsEx&0x4000000)!=0;}}
// Non-original labelled physical Win64 adapter: COMPLETE matched3C9CA0 ignores its firstvoid*formal entirely. Native retains actualdataset CL for thisslot; byteview changes no read/behavior, preserves ALLfour inputs, canonicaldeclaration retained.
using EventUnregisterPhysical=void(*)(unsigned char,Unit*,int,int);
// 0x0000000140BF1460
void SKILLS_RemoveStateAndRefreshPassives(unsigned char version,D2UnitStrc*u,int state,StatList*list){D2_ASSERT(u);reinterpret_cast<EventUnregisterPhysical>(sub_000000014037DFF0)(version,reinterpret_cast<Unit*>(u),1,state);if(!Dead(u)||!sub_0000000140255B30(reinterpret_cast<Unit_140185C60*>(u),state)){sub_0000000140912380((D2UnitStrc*)u, state, 0);Animation(u,"",0);sub_00000001402487B0(u,true);if(u&&u->type==0)sub_0000000140318D70(u->game,u);}}
