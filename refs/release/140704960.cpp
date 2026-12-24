// Starting point from Iblis-2R, Release 0x140180A70 (another build of the same source): right about what the function does, not about Debug's exact form.
#include "D2Assert.h"
#include <string.h>
struct Unit_14006C8A0;struct Room_14006C8A0;
Room_14006C8A0*sub_00000001409F3E10(Unit_14006C8A0*); // 0x00000001409F3E10
struct Path{unsigned short reserved0,x,reserved4,y;char gap8[8];int staticX,staticY;};struct UNIT{unsigned type;char gap4[0x34];Path*path;};
void sub_0000000140704840(UNIT*,int*,int*); // 0x0000000140704840
inline int X(UNIT*u){switch(u->type){case 2:case 4:case 5:return u->path->staticX;default:return u->path?u->path->x:0;}}
inline int Y(UNIT*u){switch(u->type){case 2:case 4:case 5:return u->path->staticY;default:return u->path?u->path->y:0;}}
// non-original observed UNIT prefix view for canonical076480 opaque Room-labelled result; declaration retains verified tree, caller proves type/path use.
// 0x0000000140704960
int sub_0000000140704960(UNIT*u,int*outX,int*outY){auto target=reinterpret_cast<UNIT*>(sub_00000001409F3E10(reinterpret_cast<Unit_14006C8A0*>(u)));if(target){*outX=X(target);*outY=Y(target);}else{D2_ASSERT(u);D2_ASSERT(u->type!=5);auto path=u->path;unsigned short x;memcpy(&x,&path->staticX,2);*outX=x;unsigned short y;memcpy(&y,reinterpret_cast<const char*>(&path->staticX)+2,2);*outY=y;}if(!*outX||!*outY)sub_0000000140704840(u,outX,outY);return 1;}
