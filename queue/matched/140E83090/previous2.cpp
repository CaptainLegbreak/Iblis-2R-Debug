// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct D2GameStrc;
struct ROOM;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int nFrame;                         // 0x170
};

int sub_0000000140491090(void*, int);   // 0x0000000140491090
// iblis: differs the types here are placeholders, and the code is the same
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void UNITS_ChangeAnimMode(UNIT*, int);   // 0x00000001409F82D0
// iblis: differs the types here are placeholders, and the code is the same
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void* sub_0000000140D99D20(D2GameStrc*, void*);   // 0x0000000140D99D20
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140E82F70(void*, void*, void*);   // 0x0000000140E82F70
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140E83090
void sub_0000000140E83090(D2GameStrc* pArg1, UNIT* pArg2)
{
    if (UnitGetMode((UNIT const*)pArg2) == 1)
        UNITS_ChangeAnimMode(pArg2, 2);
    void* pLocal1 = sub_0000000140D99D20(pArg1, UnitGetRoom(pArg2));
    sub_0000000140E82F70(pArg1, pArg2, pLocal1);
    EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 0, pArg1->nFrame + (int)sub_0000000140491090(pLocal1, 35) + 15, 0, 0, 0);
}
