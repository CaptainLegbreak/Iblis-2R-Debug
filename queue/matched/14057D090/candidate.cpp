// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DrlgActStrc;
struct ROOM;

extern D2DrlgActStrc* gpGlobal_007A0634;   // 0x0000000149D2BA98
void sub_000000014057CEA0(void*);   // 0x000000014057CEA0
void* sub_000000014090C5E0(void*);   // 0x000000014090C5E0
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
int RoomGetLevelID(ROOM*);   // 0x000000014090C630
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014090DF40(void*);   // 0x000000014090DF40

// 0x000000014057D090
void sub_000000014057D090()
{
    ROOM* pLocal1 = (ROOM*)sub_000000014090C5E0(gpGlobal_007A0634);
    while (pLocal1)
    {
        if (RoomGetLevelID(pLocal1) == 8)
            sub_000000014057CEA0(pLocal1);
        pLocal1 = (ROOM*)sub_000000014090DF40(pLocal1);
    }
}
