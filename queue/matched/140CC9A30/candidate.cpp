// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Game;
struct UNIT;
struct Unit;
struct D2GameStrc
{
    char _unk0x00[0x170];
    int dwGameFrame;                        // 0x170
};

void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
int sub_0000000140C94950(void*, void*, int, int);   // 0x0000000140C94950
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50

// 0x0000000140CC9A30
void sub_0000000140CC9A30(D2GameStrc* pArg1, UNIT* pArg2, int nArg3)
{
    if (nArg3 == 0)
        nArg3 = 1;
    unsigned int nLocal1 = sub_0000000140C94950(pArg1, pArg2, 2, 0);
    if (nLocal1 == 0 || nLocal1 == pArg1->dwGameFrame || nLocal1 >= pArg1->dwGameFrame + nArg3)
    {
        EVENT_DeleteEvent(pArg1, pArg2, 2, 0);
        EVENT_SetEvent((Game*)pArg1, (Unit*)pArg2, 2, pArg1->dwGameFrame + nArg3, 0, 0, 0);
    }
}
