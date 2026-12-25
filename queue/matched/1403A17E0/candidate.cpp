// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

int sub_00000001404A1AD0(int, void*, void*, int);   // 0x00000001404A1AD0
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001403A17E0
void sub_00000001403A17E0(UNIT* pArg1)
{
    if (UnitGetType(pArg1))
        return;
    unsigned int nLocal1 = UnitGetMode((UNIT const*)pArg1);
    ROOM* pLocal2 = UnitGetRoom(pArg1);
    if (!pLocal2)
        return;
    switch ((int)nLocal1)
    {
    case 1:
    case 5:
        sub_00000001404A1AD0(7, pArg1, nullptr, 1);
    }
}
