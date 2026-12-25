// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct UNIT;
struct Unit;
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int UnitIsDead(UNIT*);   // 0x00000001409F67C0
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void sub_0000000140E03D20(void*, void*, unsigned char);   // 0x0000000140E03D20
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140CB4150
void sub_0000000140CB4150(Game* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    if (UnitIsDead(pArg2))
        return;
    sub_0000000140E03D20(pArg1, pArg2, 0);
    EVENT_SetEvent(pArg1, (Unit*)pArg2, 7, pArg1->n170 + 75, nArg3, 0, 0);
}
