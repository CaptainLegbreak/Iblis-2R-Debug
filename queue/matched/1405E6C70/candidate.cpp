// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct ROOM;
struct UNIT;

bool sub_00000001409DC9F0(void*);   // 0x00000001409DC9F0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001409DCAA0(void*);   // 0x00000001409DCAA0
// iblis: differs this caller does not show the class behind the pointer
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870

// 0x00000001405E6C70
bool sub_00000001405E6C70(void* pArg1, UNIT* pArg2, int nArg3)
{
    switch (nArg3)
    {
    case 43:
        return UnitGetType(pArg2) != 4 || sub_00000001409DC9F0(pArg2);
    case 90:
        return UnitGetRoom(pArg2) && sub_00000001409DCAA0(pArg2);
    }
    return true;
}
