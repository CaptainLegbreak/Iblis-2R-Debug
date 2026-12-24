// Starting point from Iblis-2R, Release 0x14042CEE0 (another build of the same source): right about what the function does, not about Debug's exact form.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#include "D2Assert.h"
struct Unit {int type;unsigned id;char pad8[0x44];unsigned frame,frame50;char pad54[8];unsigned frame5C,frame60,frame64;char pad68[0x155];unsigned char version;};
struct Context {char pad[0x31];unsigned char mode;};
struct Linked_140067150 {char pad[0x109];unsigned char frames;};
Linked_140067150* sub_00000001403A83B0(unsigned char,int); // 0x00000001403A83B0
// non-original: the parameter as a one-member struct passed by value, which gives the original's home slots
struct Param1_14042CEE0 { Unit* value; };
// 0x0000000140E5C1A0
void sub_0000000140E5C1A0(Context* context, Param1_14042CEE0 unit_p)
{
    Unit*& unit = unit_p.value;
    // non-original: one more use of the unit, no code, for the order the registers are given out in
    if (unit) { _ReadWriteBarrier(); }
    D2_ASSERT(unit);
    if (unit->type == 1)
    {
        auto record = sub_00000001403A83B0(unit->version, unit->id);
        if (!record)
            return;
        if (context->mode == 14)
        {
            unsigned count = record->frames;
            unsigned frame = (unit->frame & 255) + (count - 1) * 256;
            unit->frame = frame;
            unit->frame50 = frame;
            unit->frame64 = (unsigned(record->frames) + 1) * 256;
            return;
        }
        unsigned frame = unsigned(record->frames) * 256;
        unit->frame5C = frame;
        unit->frame60 = frame;
        return;
    }
    unsigned frame = (unit->frame & 255) + 0x800;
    unit->frame = frame;
    unit->frame50 = frame;
    unit->frame64 = 0x500;
}
