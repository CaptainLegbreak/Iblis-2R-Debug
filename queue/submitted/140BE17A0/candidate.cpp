// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Game;
struct Unit;
struct Game
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};

int sub_0000000140BE5600(void*, void*, void*, int, int, int, int, int);   // 0x0000000140BE5600
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0

// 0x0000000140BE17A0
void sub_0000000140BE17A0(Game* pArg1, Unit* pArg2, int nArg3, int nArg4)
{
    sub_0000000140BE5600(pArg1, pArg2, nullptr, 1, nArg3, nArg4, 1, 0);
    EVENT_SetEvent(pArg1, pArg2, 3, pArg1->n170 + 1, 0, 0, 0);
    EVENT_SetEvent(pArg1, pArg2, 11, pArg1->n170 + 250, 0, 0, 0);
}
