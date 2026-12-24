// Starting point from Iblis-2R, Release 0x140392E80 (another build of the same source): right about what the function does, not about Debug's exact form.
// argument 6 of DropItem (counting this, where there is one): never read, so the link dropped it, and what the original passed isn't known; the 0 stands for it
#include "D2Assert.h"
struct Timer{char gap[8];int id;};struct Unit{int type,index,id;unsigned mode;char gap10[0xc0];Timer*timer;char gapD8[0x40];unsigned dropCode;};struct Seed{unsigned low,high;};struct Game{char gap[0x106];unsigned char version;char gap107[0x69];unsigned frame;};struct ObjectRecord{char gap[0x9c];unsigned frames1;char gapA0[0x98];int param1;char tail[0x2c];};struct Op{Game*game;Unit*object;Unit*player;Seed*seed;int index;};
void UNITS_ChangeAnimMode(Unit*,int); // 0x00000001409F82D0
ObjectRecord* GetObject(unsigned char,unsigned); // 0x0000000140A82780
void SetEvent(Game*,Unit*,int,unsigned,void*,int,int,int);
inline unsigned Mode(const Unit*u){return u?u->mode:0;}
struct ItemDrop;
Unit* DropItem(Game*,Unit*,int,int*,ItemDrop*,int,int);
inline void SetCode(Unit*u,unsigned code){D2_ASSERT(u);u->dropCode=code;}
// Kicking Wirt's body: marks its leg as the drop code, drops it, then turns the body on and queues its two events.
// 0x0000000140E84E60
int OBJECTS_OperateFunction33_WirtsBody(Op* o, int operate)
{
    if (Mode(o->object))
        return 0;
    SetCode(o->object, 0x2067656c);
    int level;
    if (!DropItem(o->game, o->object, 2, &level, nullptr, 0, 0))
        return 0;
    UNITS_ChangeAnimMode(o->object, 1);
    auto r = GetObject(o->game->version, o->index);
    SetEvent(o->game, o->object, 1, o->game->frame + 1 + (r->frames1 >> 8), nullptr, 0, 0, 0);
    SetEvent(o->game, o->object, 7, o->game->frame + 10, nullptr, 0, 0, 0);
    return 1;
}
